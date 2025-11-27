#include<stdio.h>
#include<stdlib.h>

struct chain{
	int data;
	struct chain* next;
};

void insert(struct chain** N, int x){
	struct chain* p =(struct chain*)malloc(sizeof(struct chain));
	p->data = x;
	p->next = NULL;
	if(*N==NULL){
		*N=p;
		return;
	}
	struct chain* q = *N;
	while(q->data < x && q->next !=NULL){
		q = q->next;
	}
	p->next = q->next;
	q->next = p;
}


struct chain* search(struct chain** C, int x){
	struct chain* p = *C;
	
	while(p!=NULL){
		if(p->data==x)
			return p;
		else p=p->next;
	}
	
	return NULL;
}

int hash(int x){
	return x%10;
}

int main(){
	struct chain* A[10];
	
	for(int i = 0; i<10; i++){
		A[i] = NULL;
	}
	insert(&A[hash(12)], 12);
	insert(&A[hash(22)], 22);
	insert(&A[hash(32)], 32);
	
	printf("%d\n",search(&A[hash(12)], 12));
	printf("%d\n",search(&A[hash(22)], 22));
	printf("%d\n",search(&A[hash(32)], 32));
}

