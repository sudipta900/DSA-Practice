#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node* next;
};

void enqueue(struct Node** Q, int X){
	struct Node* p =(struct Node*)malloc(sizeof(struct Node));
	p->data = X;
	p->next = NULL;
	if(*Q==NULL){
		*Q=p;
	}
	else{
		struct Node* q= *Q;
		while(q->next!=NULL){
			q= q->next;
		}
		q->next = p;
	}
}

int dequeue(struct Node** Q){
	if(*Q){
		struct Node* q = *Q;
		int x = q->data;
		*Q= (*Q)->next;
		free(q);
		return x;
	}
}

int isempty(struct Node** Q){
	if(*Q==NULL)
		return 1;
	else
		return 0;
}


