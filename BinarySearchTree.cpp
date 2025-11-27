#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct Node{
	struct Node *lchild;
	int data;
	struct Node *rchild;
}*root=NULL;

struct Stack{
	struct Node* data;
	struct Stack *next;
};

void push(struct Stack **s, struct Node* p){
	struct Stack *q = (struct Stack *)malloc(sizeof(struct Stack));
	q->data = p;
	q->next = *s;
	*s= q;
}

struct Node* pop(struct Stack **s){
	if(s==NULL) return NULL;
	struct Stack *p = *s;
	struct Node *q = p->data;
	*s = p->next;
	free(p);
	return q;
}

struct Node* stackTop(struct Stack *s){
	if(s==NULL) return NULL;
	return s->data;
}

void createpre(int pre[], int n){
	root =(struct Node*)malloc(sizeof(struct Node));
	int i = 0;
	struct Stack *st;
	root->data = pre[i++];
	root->lchild = root->rchild = NULL;
	struct Node *p = root;
	while(i<n){
		if(pre[i] < p->data){
			struct Node* q = (struct Node*)malloc(sizeof(struct Node));
			q->data = pre[i++];
			q->lchild = q->rchild = NULL;
			p->lchild = q;
			push(&st, p);
			p=q;
		}
		else{
			int x = (stackTop(st) == NULL)? INT_MAX : stackTop(st)->data;
			if(pre[i]>p->data && pre[i]<x)
			{
				struct Node* q = (struct Node*)malloc(sizeof(struct Node));
				q->data = pre[i++];
				q->lchild = q->rchild = NULL;
				p->rchild = q;
				p = q;
			}
			else
				p = pop(&st);
		}
	}
}

void insert(int x){
	struct Node *p, *t;
	if(root == NULL){
		p = (struct Node *)malloc(sizeof(struct Node));
		p->data = x;
		p->lchild=p->rchild= NULL;
		root =p;
		return;
	}
	else{
		struct Node *q = root;
		while(q!=NULL){
			t=q;
			if(q->data>x) q=q->lchild;
			else if(q->data<x) q=q->rchild;
			else return;
		}
		p = (struct Node *)malloc(sizeof(struct Node));
		p->data = x;
		p->lchild=p->rchild= NULL;
		if(p->data < t->data) t->lchild = p;
		else t->rchild = p; 
	}
	
}

struct Node* search(struct Node *p, int x){
	while(p!=NULL)
	{
		if(p->data == x){
			return p; 
		}
		else if (x<p->data){
			p=p->lchild;
		}
		else
			p=p->rchild;
	}
	return NULL;	
}


void inorder(struct Node* p){
	if(p){
		inorder(p->lchild);
		printf("%d ",p->data);
		inorder(p->rchild);
	}
}

struct Node * insert2(struct Node *p, int x){
	if (p==NULL){
		struct Node *q = (struct Node *)malloc(sizeof(struct Node));
		q->data = x;
		q->lchild = q->rchild = NULL;
		return q;
	}
	else{
		if(x<p->data) p->lchild = insert2(p->lchild, x);
		else p->rchild = insert2(p->rchild, x);
	}
}

struct Node* inpre(struct Node *p){
	while(p && p->rchild !=NULL){
		p= p->rchild;
	}
	return p;
	
}

struct Node* insucc(struct Node *p){
	while(p && p->lchild !=NULL){
		p= p->lchild;
	}
	return p;
	
}

int height(struct Node* p){
	if(p){
		int x, y;
		x= height(p->lchild);
		y= height(p->rchild);
		return x>y? x+1:y+1;
	}
	return 0;
}

struct Node * Delete(struct Node *p, int key){
	if(p==NULL){
		return NULL;
	}
	if(!p->lchild && !p->rchild){
		if(p==root)
			root = NULL;
		free(p);
		return NULL;
	}
	
	if(key < p->data){
		p->lchild = Delete(p->lchild, key);
	}
	else if(key>p->data){
		p->rchild = Delete(p->rchild, key);
	}
	else{
		if(height(p->lchild)>height(p->rchild)){
			struct Node *temp = inpre(p->lchild);
			p->data = temp->data;
			p->lchild = Delete(p->lchild, temp->data);
		}
		else{
			struct Node *temp = insucc(p->rchild);
			p->data = temp->data;
			p->rchild = Delete(p->rchild, temp->data);
		}
	}
	return p;
}

int main(){
	/*
	root = insert2(root,10);
	insert(20);
	insert(40);
	insert(5);
	insert(7);
	Delete(root,20);
	inorder(root);
	printf("\n");
	struct Node *p = search(root, 10);
	if(p) printf("add: %d", p);
	else printf("number is not present");
	
	*/
	int pre[] = {30, 20, 10, 25, 40, 35, 50};
	int n = sizeof(pre) / sizeof(pre[0]);
	createpre(pre, n);
	inorder(root);
}

