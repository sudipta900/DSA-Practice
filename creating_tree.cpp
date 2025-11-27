#include<stdio.h>
#include<stdlib.h>
struct Node{
	struct Node *left_child;
	int data;
	struct Node *right_child;
}*Tree;


struct Q{
	struct Node *data;
	struct Q *next;
}*front=NULL,*rear=NULL;


void enQueue(struct Node *x){
	struct Q *q = (struct Q*)malloc(sizeof(struct Q));
	if(q == NULL){
		printf("Queue is full.");
	}
	else{
		q->data = x;
		q->next = NULL;
		if(front==NULL){
			front = rear = q;
		}
		else{
			rear->next = q;
			rear = rear->next;
		}
	}
}
struct Node* deQueue(){
	if(front == NULL){
		return NULL;
	}
	else{
		struct Q *p = front;
		struct Node* x = front->data;
		front = front->next;
		free(p);
		return x;
	}
}




void create(){
	printf("Enter the root node of the TREE: ");
	int x;
	scanf("%d", &x);
	Tree = (struct Node*)malloc(sizeof(struct Node));
	Tree->data = x;
	Tree->left_child = Tree->right_child = NULL;
	enQueue(Tree);
	
	
	while(front!=NULL){
		struct Node* p;
		p= deQueue();
		
		printf("Enter the left child of %d: ", p->data);
		scanf("%d", &x);
		if(x!= -1){
			struct Node *t = (struct Node*)malloc(sizeof(struct Node));
			t->data = x;
			t->left_child = t->right_child = NULL;
			enQueue(t);
			p->left_child = t;
		}
		
		printf("Enter the right child of %d: ", p->data);
		scanf("%d", &x);
		if(x!= -1){
			struct Node *k = (struct Node*)malloc(sizeof(struct Node));
			k->data = x;
			k->left_child = k->right_child = NULL;
			enQueue(k);	
			p->right_child = k;
		}
	}
}

void Display_preorder(struct Node* p){
	if(p!=NULL){
		printf("%d ", p->data);
		Display_preorder(p->left_child);
		Display_preorder(p->right_child);
	}
}

void Display_postorder(struct Node* p){
	if(p!= NULL){
		Display_postorder(p->left_child);
		Display_postorder(p->right_child);
		printf("%d ", p->data);
	}
}

void Display_inorder(struct Node* p){
	if(p!= NULL){
		Display_inorder(p->left_child);
		printf("%d ", p->data);
		Display_inorder(p->right_child);
	}
}

struct stack{
	int size = 20;
	struct Node* s[20];
	int top=-1;
}st;
void push(struct Node* x){
	st.top++;
	st.s[st.top]=x;
}
struct Node* pop(){
	struct Node* x= st.s[st.top];
	st.top--;
	return x;
}

void preorder(struct Node *t){
	while(t || st.top!=-1){
		if(t!=NULL){
			printf("%d ", t->data);
			push(t);
			t=t->left_child;
		}
		else{
			t=pop();
			t=t->right_child;
		}
	}
}

void inorder(struct Node* t){
	while(t || st.top!=-1){
		if(t!=NULL){
			push(t);
			t=t->left_child;
		}
		else{
			t=pop();
			printf("%d ", t->data);
			t=t->right_child;
		}
	}
}

/*void postorder(struct Node* t){
	while(t || st.top!=-1){
		if(t){
			push(t);
			t=t->left_child;
		}
		else(){
			
		}
	}
}*/

void levelOrder(struct Node *p){
	printf("%d ", p->data);
	enQueue(p);
	while(front){
		p = deQueue();
		if(p->left_child){
			printf("%d ", p->left_child->data);
			enQueue(p->left_child);
		}
		if(p->right_child){
			printf("%d ", p->right_child->data);
			enQueue(p->right_child);
		}
	}
}

int count(struct Node *p){
	if(p) return count(p->left_child) + count(p->right_child) + 1;
	else return 0;
}

int height(struct Node *p){
	int x, y;
	if(p){
		x=height(p->left_child);
		y=height(p->right_child);
		if(x>y) return x+1;
		else return y+1;
	}
	return 0;
}

int count_leaf(struct Node *p){
	int x,y;
	if(p!=NULL){
		if(p->left_child==NULL||p->right_child==NULL){
			return 1;
		}
		else{
			x=count_leaf(p->left_child);
			y=count_leaf(p->right_child);
			return x+y;
		}
	}
	return 0;
}

int count_nonleaf(struct Node *p){
	if(!p){
		return 0;
	}
	int x, y;
	x= count_nonleaf(p->left_child);
	y= count_nonleaf(p->right_child);
	if(p->left_child || p->right_child) {
		int x, y;
		x= count_nonleaf(p->left_child);
		y= count_nonleaf(p->right_child);
		return x+y+1;
	}
	return 0;
}

int count_deg1(struct Node* p){
	if(!p) return 0;
	else{
		int x= count_deg1(p->left_child);
		int y= count_deg1(p->right_child);
	if ((p->left_child && !p->right_child) || (!p->left_child && p->right_child))
    	return x + y + 1;

		else return x+y;
	}
}



int count_deg2(struct Node* p){
	if(p){
		int x, y;
		x= count_deg2(p->left_child);
		y= count_deg2(p->right_child);
		if(p->left_child && p->right_child){
			return x+y+1;
		}
		return x+y;
	}
	return 0;
}

int main(){
	create();
	printf("preorder traversial: ");
	//Display_
	preorder(Tree);
	printf("\ninorder traversial: ");
	//Display_
	inorder(Tree);
	printf("\npostorder traversial: ");
	Display_postorder(Tree);
	printf("\nlevel order traversial: ");
	levelOrder(Tree);
	printf("\nThe height of the tree is: %d",height(Tree));
	printf("\nThe node count of the tree is: %d", count(Tree));
	printf("\nThe count of leaf node is: %d", count_leaf(Tree));
	printf("\nThe count of non-leaf node is: %d", count_nonleaf(Tree));
	printf("\nThe count of 1 deg node is: %d", count_deg1(Tree));
	printf("\nThe count of 2 deg node is: %d", count_deg2(Tree));
}

