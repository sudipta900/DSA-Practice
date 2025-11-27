#include<iostream>
using namespace std;

class Queue{
	private:
		int size;
		int front;
		int rear;
		int *q;
	public:
		Queue(){
			size =10; front = rear = -1; q= new int[size];
		}
		Queue(int size){
			this->size =size; front = rear = -1; q= new int[this->size];
		}
		void enQueue(int x);
		int deQueue();
		void Display();
};

void Queue::enQueue(int x){
	if(rear == size-1){
		printf("Queue is full!");
	}
	else{
		 rear++;
		 q[rear] = x;
	}
}
int Queue::deQueue(){
	int x = -1;
	if(rear == front){
		printf("stack is empty!");
	}
	else{
		front++;
		x = q[front];
	}
	return x;
}
void Queue::Display(){
	for(int i = front+1; i<=rear; i++){
		printf("%d ", q[i]);
	}
	printf("\n");
}

int main(){
	Queue Q;
	Q.enQueue(10);
	Q.enQueue(20);
	Q.enQueue(30);
	printf("%d ",Q.deQueue());
	printf("%d ",Q.deQueue());
	printf("%d ",Q.deQueue());
	printf("\n");
	Q.enQueue(50);
	Q.Display();
}
