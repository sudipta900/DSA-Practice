#include<stdio.h>
#include<stdlib.h>

struct stack{
	char data;
	struct stack *next;
}*top;

void push(char x){
	struct stack *p = (struct stack*)malloc(sizeof(struct stack));
	p->data = x;
	p->next = top;
	top = p;
}

char pop(){
	char x= char();
	struct stack *p;
	if(top!=NULL) {
		x= top->data;
		p= top;
		top= top->next;
		free(p);
	}
	return x;
}

int peek(int pos){
	int x = -1;
	struct stack *p = top;
	if(top){
		for(int i = 0; p && i<pos-1; i++){
			p = p->next;
		}
		if(p) x = p->data;
	}
	return x;
}

void display(){
	struct stack *p=top;
	while(p){
		printf("%d ", p->data);
		p= p->next;
	}
}

int stackTop(){
	return top->data;
}

int isEmpty(){
	return top?0:1;
}

int isFull(){
	struct stack *p = (struct stack *)malloc(sizeof(struct stack));
	int x = p?0:1;
	free(p);
	return x;
}

int isBalanced(char *exp){
	for(int i = 0; exp[i]!='\0';i++){
		if(exp[i]=='(') push('(');
		else if(exp[i]==')'){
			if(top == NULL) return 0;
			else pop();
		}
	}
	return top?0:1;
}

int isBalanced2(char* exp){
	for(int i=0; exp[i]!='\0';i++ ){
		if(exp[i]=='(' || exp[i]=='{' || exp[i]=='[') push(exp[i]);
		
		
		else if(exp[i]==')' || exp[i]=='}' || exp[i]==']'){
			if(top == NULL) return 0;
			
			else{
				if(exp[i]==')'){
					char x = pop();
					if(x=='[' || x=='{') return 0;
				}
				else if(exp[i]=='}'){
					char x = pop();
					if(x=='[' || x=='(') return 0;
				}
				else if(exp[i]==']'){
					char x = pop();
					if(x=='(' || x=='{') return 0;
				}
			}
		}
	}
	return top?0:1;
}

int main(){
	char *exp = "{((a+b)-(a-b)})";
	printf("%d", isBalanced2(exp));
	
}
