#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node* lchild;
	struct Node* rchild;
	int height;
}*root = NULL;

int nodeHeight(struct Node *p){
	if (p){
		int hl, hr;
		hl= (p->lchild)?p->lchild->height:0;
		hr= (p->rchild)?p->rchild->height:0;
		return (hl>hr)?hl+1:hr+1;
	}
	return 0;
}

int balanceFactor(struct Node* p){
	if(p){
		int hl, hr;
		hl = (p->lchild)?p->lchild->height:0;
		hr = (p->rchild)?p->rchild->height:0;
		return hl-hr;
	}
	return 0;
}

struct Node* LLRotation(struct Node *p){
	struct  Node *pl= p->lchild;
	struct Node *plr = pl->rchild;
	
	pl->rchild = p;
	p->lchild = plr;
	
	p->height = nodeHeight(p);
	pl->height = nodeHeight(pl);
	
	if(root==p){
		root = pl;
	}
	return pl;
}

struct Node* LRRotation(struct Node* p){
	struct Node* pl = p->lchild;
	struct Node* plr = pl->rchild;
	
	pl->rchild = plr->lchild;
	p->lchild = plr->rchild;
	plr->lchild = pl;
	plr->rchild = p;
	
	p->height = nodeHeight(p);
	pl->height = nodeHeight(pl);
	plr->height = nodeHeight(plr);
	
	if(root == p)
		root = plr;
	return plr;
}

struct Node* RRRotation(struct Node* p){
	struct Node* pr = p->rchild;
	struct Node* prl= pr->lchild;
	
	p->rchild = prl;
	pr->lchild = p;
	
	p->height = nodeHeight(p);
	pr->height = nodeHeight(pr);
	
	if(root == p)
		root = pr;
		
	return pr;
}

struct Node* RLRotation(struct Node* p){
	struct Node* pr = p->rchild;
	struct Node* prl = pr->lchild;
	
	p->rchild = prl->lchild;
	pr->lchild = prl->rchild;
	prl->lchild = p;
	prl->rchild = pr;
	
	p->height = nodeHeight(p);
	pr->height = nodeHeight(pr);
	prl->height = nodeHeight(prl);
	
	if(root == p)
		root = prl;

	return prl;
}

struct Node * insert(struct Node *p, int key){
	struct Node *q=NULL;
	if(p==NULL){
		q= (struct Node*)malloc(sizeof(struct Node));
		q->data = key;
		q->lchild = q->rchild = NULL;
		q->height = 1;
		return q;
	}
	else{
		if(key<p->data)
			p->lchild = insert(p->lchild, key);
		if(key>p->data)
			p->rchild = insert(p->rchild, key);
	}
	
	
	p->height = nodeHeight(p);
	
	
	if(balanceFactor(p)==2 && balanceFactor(p->lchild)==1)
		return LLRotation(p);
		
	else if(balanceFactor(p)==2 && balanceFactor(p->lchild)==-1)
		return LRRotation(p);
		
	else if(balanceFactor(p)==-2 && balanceFactor(p->rchild)== -1)
		return RRRotation(p);
		
	else if(balanceFactor(p)==-2 && balanceFactor(p->rchild)== 1)
		return RLRotation(p);
		
	return p;
}

struct Node* inpre(struct Node* p){
	while (p && p->rchild){
		p= p->rchild;
	}
	return p;
}

struct Node* insucc(struct Node* p){
	while(p && p->lchild){
		p=p->lchild;
	}
	return p;
}

struct Node* Delete(struct Node* p, int key){
	if(p == NULL)
		return NULL;
	
	
	if(key < p->data)
		p->lchild = Delete(p->lchild, key);
	else if(key > p->data)
		p->rchild = Delete(p->rchild, key);
		
		
	else{
		if(p->lchild ==NULL && p->rchild ==NULL){
			if(p==root)
				root=NULL;
			free(p);
			return NULL;
		}
		
		else if(p->lchild && p->rchild){
			if(p->lchild->height > p->rchild->height){
				struct Node* temp = inpre(p->lchild);
				p->data = temp->data;
				p->lchild = Delete(p->lchild, temp->data);
			}
			else{
				struct Node* temp = insucc(p->rchild);
				p->data = temp->data;
				p->rchild = Delete(p->rchild, temp->data);
			}
		}
		
		else{
			struct Node* child = p->lchild? p->lchild : p->rchild;
			if(p == root)
				root = child;
			free(p);
			return child;
		}
		
	}
	
	p->height = nodeHeight(p);
	if(balanceFactor(p)==2 && balanceFactor(p->lchild)>=0){
		return LLRotation(p);
	}
	else if(balanceFactor(p)==2 && balanceFactor(p->lchild)<0){
		return LRRotation(p);
	}
	else if(balanceFactor(p)==-2 && balanceFactor(p->rchild)>0)
		return RLRotation(p);
	else if(balanceFactor(p)==-2 && balanceFactor(p->rchild)<=0)
		return RRRotation(p);
		
	return p;
}

void inorder(struct Node *p){
	if (p){
		inorder(p->lchild);
		printf("%d ", p->data);
		inorder(p->rchild);
	}
}

void preorder(struct Node *p){
	if (p){
		printf("%d ", p->data);
		inorder(p->lchild);
		inorder(p->rchild);
	}
}

int main(){
	root = insert(root,50);
	insert(root,10);
	insert(root,20);
	insert(root, 70);
	insert(root,5);
	Delete(root,5);
	preorder(root);
	return 0;
}

