#include<stdio.h>
#include<stdlib.h>
struct queue{
	int front;
	int rear;
	int size;
	int *p;
};

void create(struct queue *Q, int size){
	Q->size = size;
	Q->p = (int *)malloc(size*sizeof(int));
	Q->front = Q->rear = -1;
}

void insert_R(struct queue *Q, int x){
	if(Q->rear == Q->size-1){
		printf("can not insert");
		return;
	}
	else{
		Q->rear++;
		Q->p[Q->rear] = x;
	}
}

void delete_F(struct queue *Q){
	if(Q->front==Q->rear){
		printf("empty!");
		return;
	}
	else{
		Q->front++;
		printf("%d ", Q->p[Q->front]);
		if(Q->front==Q->rear) Q->front=Q->rear=-1;
	}
}

void insert_F(struct queue *Q, int x){
	if(Q->front == -1){
		printf("can not insert");
		return;
	}
	else{
		Q->p[Q->front] = x;
		Q->front--;
	}
}

void delete_R(struct queue *Q){
	if(Q->rear==-1){
		printf("empty!");
		return;
	}
	else{
		printf("%d ", Q->p[Q->rear]);
		Q->rear--;
		if(Q->front==Q->rear) Q->front=Q->rear=-1;
	}
}

int main(){
	struct queue q;
	create(&q,10);
	
	 insert_R(&q, 1);
	 insert_R(&q, 2);
	 insert_R(&q, 3);
	 insert_R(&q, 4);
	 
	 delete_F(&q);
	 delete_F(&q);
	 delete_F(&q);
	 
	 insert_F(&q, 20);
	 insert_F(&q, 30);
	 delete_F(&q);
	 delete_F(&q);
	 delete_F(&q);
	 insert_F(&q, 20);
	 insert_F(&q, 30);
	 delete_F(&q);
	 delete_F(&q);
}

