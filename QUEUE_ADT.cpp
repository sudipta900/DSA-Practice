#include<stdio.h>
#include<stdlib.h>

struct Queue{
	int size;
	int front;
	int rear;
	int *q;
};
void enqueue(struct Queue *Q, int x){
	if(Q->rear == Q->size-1){
		printf("Queue is full!");
	}
	else{
		 Q->rear++;
		 Q->q[Q->rear] = x;
	}
}

int dequeue(struct Queue *Q){
	int x = -1;
	if(Q->rear == Q->front){
		printf("stack is empty!");
	}
	else{
		Q->front++;
		x = Q->q[Q->front];
	}
	return x;
}

void create(struct Queue *Q){
	printf("Enter the size of the queue:");
	scanf("%d", &Q->size);
	Q->q = (int*)malloc(Q->size*sizeof(int));
	Q->front = Q->rear = -1;
}

void display(struct Queue Q){
	for(int i = Q.front+1; i<=Q.rear; i++){
		printf("%d ", Q.q[i]);
	}
	printf("\n");
}
int main(){
	struct Queue Q;
	create(&Q);
	enqueue(&Q, 10);
	enqueue(&Q, 60);
	enqueue(&Q, 30);
	enqueue(&Q, 20);
	printf("%d\n",dequeue(&Q));
	printf("%d\n",dequeue(&Q));
	display(Q);
}
