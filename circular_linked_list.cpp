#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
struct Node{
	int data;
	struct Node *next;
}*Head=NULL;

void create(int a[], int n){
	int i=0; struct Node *p,*last;
	Head = (struct Node*)malloc(sizeof(struct Node));
	Head->data = a[i];
	Head->next = Head;
	last = Head;
	for(i=1;i<n;i++){
		p= (struct Node*)malloc(sizeof(struct Node));
		p->data = a[i];
		p->next = last->next;
		last->next = p;
		last = p;
	}
}

void Display(struct Node *f){
	do{
		printf("%d -> ", f->data);
		f=f->next;
	}while(f!=Head);
	printf("\n");
}

void rDisplay(struct Node *f){
	static int flag = 0; 
	if(f != Head || flag==0){
		flag = 1;
		printf("%d -> ", f->data);
		rDisplay(f->next);
	}
	else {
		flag = 0;
		printf("\n");
	}
	
}

int length(struct Node* p){
	int length=0;
	do{
		p=p->next;
		length++;
	}while(p!=Head);
	return length;
}

void insert(int pos, int x){
	if(pos<0 || pos>length(Head)){
		printf("not a valid index.");
	}
	struct Node *q, *p;
	q = (struct Node*)malloc(sizeof(struct Node));
	q->data = x;
	q->next = NULL;
	
	if(pos == 0){
		if(Head==NULL){
			Head = q;
			Head->next = Head;
		}
		
		else{
			p=Head;
			while(p->next!= Head){
				p=p->next;
			}
			q->next = p->next;
			p->next = q;
			Head = q;
		}
	}
	
	else{
		p=Head;
			for(int i=0;i<pos-1;i++){
				p=p->next;
			}
			q->next = p->next;
			p->next = q;
	}
}

int Delete(int index){
	if(index<0 ||index>length(Head)){
		printf("index is not valid for delete operation.\n");
		return INT_MIN;
	}
	int x;
	struct Node* p = Head;
	if(index==1){
		while(p->next!=Head){
			p=p->next;
		}
		if(p==Head){
			free(Head);
			Head = NULL;
		}
		else{
			p->next = Head->next;
			x= Head->data;
			delete(Head);
			Head=p->next;
		}
	}
	else{
		struct Node* q;
		for(int i = 0; i<index-2; i++){
			p=p->next;
		}
		q= p->next;
		p->next = q->next;
		x= q->data;
		free(q);
	}
	return x;
}

int main(void){
	int A[5]= {1,2,3,4,5};
	create(A, 5);
	Display(Head);
//	insert(5,20);
//	insert(0, 10);
	Delete(6);
	
	rDisplay(Head);
}
