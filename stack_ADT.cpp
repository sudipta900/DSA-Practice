#include<stdio.h>
#include<stdlib.h>

struct stack{
	int size;
	int top;
	int *p;
};

void create(struct stack* st){
	printf("Enter the size:");
	scanf("%d", &st->size);
	st->top = -1;
	st->p = (int*)malloc(st->size*sizeof(int));
}

void push(struct stack* st, int x){
	if(st->top==st->size-1) {
		printf("stack overflow.");
		return;
	}
	st->top++;
	st->p[st->top] = x;
	
}

int pop(struct stack* st){
	int x=-1;
	if(st->top == -1){
		printf("stack underflow");
	}
	else{
		x = st->p[st->top];
		st->top --;
	}
	return x;
}

int peek(struct stack* st, int index){
	int x = -1;
	if(st->top-index + 1<0 ||st->top-index + 1>st->top){
		printf("invalid index");
	}
	else{
		x= st->p[st->top-index + 1];
	}
	return x;
}

int stackTop(struct stack* st){
	if(st->top==-1) return -1;
	else{
		return st->p[st->top];
	}
}

int isEmpty(struct stack* st){
	if(st->top==-1) return 1;
	else return 0;	
}

int isFull(struct stack* st){
	if(st->top == st->size-1) return 1;
	else return 0;
}

void display(struct stack *st){
	if(st->top == -1){
		printf("empty string.");
	
	}
	else{
		for(int i= st->top ; i>=0 ; i--){
			printf("%d ", st->p[i]);
		}
		printf("\n");
	}
}

int main(){
	struct stack st;
	create(&st);
	push(&st, 1);
	push(&st, 2);
	push(&st, 3);
	display(&st);
	printf("\n%d ",peek(&st, 9));
	display(&st);
}
