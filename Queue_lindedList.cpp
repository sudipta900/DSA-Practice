#include<stdio.h>
#include<stdlib.h>

struct Node{
	int data;
	struct Node *next;
}*front=NULL,*rear=NULL;


void enQueue(int x){
	struct Node *q = (struct Node*)malloc(sizeof(struct Node));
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
void deQueue(){
	if(front == NULL){
		printf("the Queue is empty!");
	}
	else{
		struct Node *p = front;
		printf("%d\n", front->data);
		front = front->next;
		free(p);
	}
}

void Display(){
	if(front == NULL){
		printf("Empty Queue1");
	}
	else{
		struct Node *p = front;
		while(p != NULL){
			printf("%d ", p->data);
			p= p->next;
		}
	}
	printf("\n");
}
int main(){
	enQueue(10);
	enQueue(20);
	enQueue(30);
	enQueue(40);
	Display();
	deQueue();
	deQueue();
	Display();
}

