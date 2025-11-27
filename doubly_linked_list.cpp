#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

struct Node{
	struct Node *prev;
	int data;
	struct Node *next;
}*first = NULL;

void create(int a[], int n){
	struct Node *p, *last;
	
	first = (struct Node*)malloc(sizeof(struct Node));
	first->data = a[0];
	first->next=NULL;
	first->prev=NULL;
	last = first;
	for(int i=1; i<n;i++){
		p=(struct Node*)malloc(sizeof(struct Node));
		p->data= a[i];
		last->next = p;
		p->prev= last;
		p->next= NULL;
		last=p;
	}
}

void Display(){
	struct Node *p =first;
	printf("\nNULL <--> ");
	while(p!=NULL){
		printf("%d <--> ", p->data);
		p=p->next;
	}
	printf("NULL\n");
}

int length(struct Node *p){
	int count = 0;
	while(p){
		count++;
		p= p->next;
	}
	return count;
}

void insert(int pos, int x){
	if(pos<0 || pos>length(first)){
		printf("index out of bound!");
		return;
	}
	struct Node* p;
	p= (struct Node*)malloc(sizeof(struct Node));
	p->data=x;
	p->next=p->prev=NULL;
	
	if(pos==0){
		p->next = first;
		first= p;
	}
	else{
		struct Node* q=first;
		for(int i=0; i<pos-1; i++){
			q=q->next;
		}
		p->next=q->next;
		p->prev=q;
		if(p->next){
			q->next->prev= p;
		}
		q->next=p;
	}
}

int Delete(int pos){
	if(pos<0 || pos >length(first))
	{
		printf("index out of bound!");
		return INT_MIN;
	}
	struct Node *p;
	if(pos==1){
		p=first;
		first=first->next;;
		int X = p->data;
		free(p);
		if(first){
			first->prev=NULL;
		}
		return X;
	}
	else{
		p= first;
		for(int i=0 ; i<pos-1; i++)p=p->next;
		p->prev->next= p->next;
		if(p->next) p->next->prev=p->prev;
		int X=p->data;
		free(p);
		return X;
		
	}
	
}

void reverse(struct Node* p){
	while(p){
		struct Node *temp= p->next;
		p->next = p->prev;
		p->prev = temp;
		p = p->prev;
		if(p!= NULL && p->next==NULL) first= p;
	}
	
}

void printmiddle1(struct Node *p){
	int lengt = length(first);
	int halflength= lengt/2;
	for(int i=0;i<halflength-1;i++){
		p = p->next;
	}
	printf("%d",p->data);
 }
 
void printmiddle2(struct Node *p){
	struct Node* q=p;
	while(q){
		q=q->next;
		if(q) q=q->next;
		if(q) p=p->next;
	}
	printf("\nmiddle element is %d", p->data);
}



int main(){
	int a[]= {1,2,3,4,5};
	create(a,5);
	printf("length is: %d\n", length(first));
	Display();
	insert(5,0);
	Delete(7);
	reverse(first);
	Display();
	printmiddle2(first);
}
