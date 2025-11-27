#include<stdio.h>
#include<stdlib.h>
struct Node{
	char data;
	struct Node *next;
}*front1,*front2,*front3,*rear1,*rear2,*rear3;

void push(char element, int priyrity){
	struct Node *p = (struct Node*)malloc(sizeof(struct Node));
	if(p == NULL){
		printf("Queue is full!");
		return;
	}
	p->data = element;
	p->next = NULL;
	switch(priyrity){
		case 1:
			if(front1==NULL){
				front1=rear1=p;
			}
			else{
				rear1->next=p;
				rear1=p;
			}
			break;
		
		case 2:
			if(front2==NULL){
				front2=rear2=p;
			}
			else{
				rear2->next=p;
				rear2=p;
			}
			break;
		
		case 3:
			if(front3==NULL){
				front3=rear3=p;
			}
			else{
				rear3->next=p;
				rear3=p;
			}
			break;
		default:
			printf("wrong priyrity.\n enter the right priyrity:");
			int p;
			scanf("%d", &p);
			push(element,p);
	}
}

char pop(){
	if(front1 != NULL){
		struct Node *p = front1;
		char x = front1->data;
		front1 = front1->next;
		free(p);
		return x;
	}
	else if(front2!= NULL){
		struct Node *p = front2;
		char x = front2->data;
		front2 = front2->next;
		free(p);
		return x;
	}
	else if(front3!=NULL){
		struct Node *p = front3;
		char x = front3->data;
		front3 = front3->next;
		free(p);
		return x;
	}
	else{
		return '#';
	}
}
int main(){
	push('A', 1);
	push('B', 1);
	push('C', 2);
	push('D', 3);
	push('E', 2);
	push('F', 1);
	push('G', 2);
	push('H', 3);
	push('I', 2);
	push('J', 2);
	push('K', 1);
	push('L', 1);
	char flag='$';
	while(flag !='#'){
		flag=pop();
		printf("%c ", flag);
	}
	return 0;
}
