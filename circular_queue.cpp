#include<stdio.h>
#include<stdlib.h>

struct Queue{
	int  size;
	int front;
	int rear;
	int *p;
};


void create(struct Queue *Q, int size){
	Q->size=size;
	Q->front = Q->rear = 0;
	Q->p=(int*)malloc(size*sizeof(int));
}

void enQueue(struct Queue *Q, int x){
	if((Q->rear+1)%Q->size == Q->front){
		printf("Queue is full!");
	}
	
	else{
		Q->rear = (Q->rear+1) % Q->size;
		Q->p[Q->rear] = x;
	}
}

int deQueue(struct Queue *Q){
	int x = -1;
	 if(Q->front == Q->rear){
	 	printf("Queue is empty!");
	 }
	 else{
	 	Q->front = (Q->front+1) % Q->size;
	 	x = Q->p[Q->front];
	 }
	 return x;
}

void Display(struct Queue Q){
	if(Q.front == Q.rear){
		printf("Queue is empty!");
		return;
	}
	
	int i = (Q.front+1)%Q.size;
	do{
		printf("%d ",Q.p[i]);
		i = (i+1)%Q.size;
	}while(i != (Q.rear+1)%Q.size);
}

int main(){
	struct Queue Q;
	create(&Q, 10);
	enQueue(&Q, 10);
	enQueue(&Q, 10);
	printf("%d ", deQueue(&Q));
	Display(Q);
}
