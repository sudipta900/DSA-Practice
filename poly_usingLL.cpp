#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct node{
	int coeff;
	int exp;
	struct node* next;
}*poly = NULL;

void create(int num){
	struct node *p,*last;
	
	for(int i=0;i<num;i++){
		p =(struct node*)malloc(sizeof(struct node));
		printf("enter coeff & exp: ");
		scanf("%d%d",&p->coeff,&p->exp);
		p->next = NULL;
		if(poly == NULL){
			poly = last = p;
		}
		else{
			last->next = p;
			last = p;
		}
	}
}

void display(){
	struct node *p= poly;
	while(p!=NULL){
		printf("%dX^%d + ", p->coeff,p->exp);
		p = p->next;
	}
}

long eval(int terms, int x){
	long sum = 0;
	struct node *p= poly;
	for(int i = 0; i<terms; i++){
		sum = sum + p->coeff*pow(x, p->exp);
		p = p->next;
	}
}

int main(){
	int num;
	printf("enter the number of terms:");
	scanf("%d", &num);
	create(num);
	display();
	printf("\nsum = %d", eval(num, 1));
}
