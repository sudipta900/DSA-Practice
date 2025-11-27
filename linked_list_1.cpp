#include<iostream>
#include<stdlib.h>
#include<limits.h>
using namespace std;

struct Node{
	int data;
	struct Node* next;
}*first=NULL, *second=NULL, *third=NULL;

void create (int a[], int n){
	struct Node *p, *last;
	int i=0;
	first=(struct Node *)malloc(sizeof(struct Node));
	first->data = a[i];
	first->next = NULL;
	last = first;
	for(i=1; i<n; i++){
		p= (struct Node*)malloc(sizeof(struct Node));
		p->data = a[i];
		p-> next = NULL;
		last->next = p;
		last = p;
	}
}

void create2 (int a[], int n){
	struct Node *p, *last;
	int i=0;
	second=(struct Node *)malloc(sizeof(struct Node));
	second->data = a[i];
	second->next = NULL;
	last = second;
	for(i=1; i<n; i++){
		p= (struct Node*)malloc(sizeof(struct Node));
		p->data = a[i];
		p-> next = NULL;
		last->next = p;
		last = p;
	}
}

void display(struct Node *p){
	while(p!= 0){
		printf("%d -> ", p->data);
		p=p->next;
	}
	printf("NULL\n");
}

int sum(struct Node *p){
	int sum=0;
	while(p!=0){
		sum= sum + p->data;
		p = p->next;
	}
	return sum;
}

int count(struct Node *p){
	int count = 0;
	while(p!=0){
		count++;
		p = p->next;
	}
	return count;
}

int rsum(struct Node *p){
	if(p!=0){
		return rsum(p->next)+p->data;
	}
	else return 0;
}

int rcount(struct Node *p)
{
	if(p!=NULL){
		return rcount(p->next)+1;
	}
	else return 0;
}

int MAX(struct Node *p){
	int max = INT_MIN;
	while(p!=0){
		if(p->data > max){
			max = p->data;
		}
		p=p->next;
	}
	return max;
}

int MIN(struct Node *p){
	int min = INT_MAX;
	while(p!=0){
		if(p->data < min){
			min = p->data;
		}
		p= p->next;
	}
	return min;
}

int rmax(struct Node *p){
	if(p==0){
		return INT_MIN;
	}
	return rmax(p->next) > p->data? rmax(p->next) : p->data;
}

int rmin(struct Node *p){
	if(p==0) return INT_MAX;
	return rmin(p->next) <p->data ? rmin(p->next) : p->data;
}

struct Node* lsearch(struct Node* p, int n){
	struct Node *q= NULL;
	while(p){
		if(p->data==n){
			q->next = p->next;
			p->next = first;
			first = p;
			return p;
		}
		q=p;
		p= p->next;
	}
	
	return NULL;
}

struct Node* rlsearch(struct Node* p, int n){
	if(p==0) return NULL;
	if(p->data == n) return p;
	return rlsearch(p->next, n);
}

void insert(struct Node *p, int pos, int x){
	if(pos < 0 || pos > count(p)) return;
	
	struct Node *t=(struct Node*)malloc(sizeof(struct Node));
	t->data= x;
	
	if(pos==0){
		t->next = first;
		first= t;			
	}
	
	else{
		for(int i = 1; i<pos; i++){
			p= p->next;
		}
		t->next = p->next;
		p->next = t;
	}
	
}

void insert_last(struct Node *p){
	
}

void insert_shorted(struct Node *p, int x){
	
	struct Node *t = (struct Node *)malloc(sizeof(struct Node));
	t->data= x;
	t->next = NULL;
	
	if(!p){
		first=t;
	}
	else{
		if(x < p->data){
			t->next = first;
			first = t;
		}
		else{
			while(p->next != NULL && p->next->data < x ){
				p = p->next;
			}
			t->next = p->next;
			p->next = t;
		}
	}
}

int Delete(struct Node* p, int pos){
	if(pos < 1 || pos > count(p)) return -1;
	else if(pos==1){
		p= first;
		first=first->next;
		int x= p->data;
		free(p);
		return x;
	}
	else{
		struct Node* q=NULL;
		for(int i=0; p && i<pos-1; i++){
			q=p;
			p=p->next;
		}
		q->next = p->next;
		int x= p->data;
		free(p);
		return x; 
	}
}

int isSorted(struct Node *p){
	int x=INT_MIN;
	while(p!=0){
		if(x>p->data) return 0;
		x = p->data;
		p= p->next;
	}
	return 1;
}

void removeDuplicate(struct Node* p){
	struct Node *q;
	q= p->next;
	
	while(q!=0){
		if(q->data != p->data){
			p=q;
			q = q->next;
		}
		else{
			p->next = q->next;
			free(q);
			q= p->next;
		}
	}
}

void reverse1(struct Node* p){
	int length = count(p);
	int a[length];
	struct Node *q;
	q= p;
	int i=0;
	while(q!= NULL){
		a[i]= q->data;
		q= q->next;
		i++;
	}
	q=p;
	i--;
	while(q!= NULL){
		q->data = a[i];
		i--;
		q=q->next;
	}
	
}

void reverse2(struct Node* p){
	struct Node *q, *r;
	q = NULL;
	r = NULL;
	while(p!=NULL){
		r = q;
		q = p;
		p = p->next;
		q->next = r;
	}
	first=q;
}

void reverse3(struct Node* q, struct Node* p){
	if(p!=NULL){
		reverse3(p, p->next);
		p->next = q;
	}
	else{
		first = q;
	}
}

struct Node* marging(struct Node* first, struct Node* second){
	struct Node* last;
	if(first->data < second->data){
		third =last = first;
		first = first->next;
		last->next = NULL;
	}
	else{
		third =last= second;
		second = second->next;
		last->next = NULL;
	}
	while(first!=NULL && second!=NULL){
		if(first->data < second->data){
			last->next = first;
			last = first;
			first = first->next;
			last->next = NULL;
		}
		else{
			last->next = second;
			last = second;
			second = second->next;
			last->next = NULL;
		}
	}
	if(first!=NULL) last->next = first;
	if(second!=NULL) last->next = second;
	return third;
}

void concatinate(struct Node *p, struct Node *q){
	
	while(p->next!=0){
		p= p->next;
	}
	p->next = q;
	q=NULL;
	
}

int isLoop(struct Node *start){
	struct Node *p, *q;
	p=q=start;
	do{
		p= p->next;
		q= q->next;
		q= q?q->next:NULL;
	}while(p && q && p!=q);
	
	return (p==q)? 1 : 0;
}

int main(){
//	insert(first, 0, 3);
//	insert(first, 1, 8);
//	insert(first, 2, 10);
//	insert(first, 3, 12);
//	insert(first, 4, 15);
//	display(first);
//	insert_shorted(first, 500);
//	insert_shorted(first, 500);
//	insert_shorted(first, 500);
//	insert_shorted(first, 600);
//	insert_shorted(first, 2000);
//	display(first);
//	int k = Delete(first, 5);
//	printf("Deleted element: %d\n", k);
//	removeDuplicate(first);
//	reverse3(NULL, first);
//	display(first);
//	isSorted(first)?printf("shorted."):printf("not shorted.");
int a[]={10,20,30,40,5000};
int b[]={6,7,8,9,100};
struct Node *s1, *s2;

create(a, 5);
//display(first);
//create2(b,5);
//display(second);
//marging(first, second);
//display(third);
s1 = first->next->next;
s2 = first->next->next->next;
//s2->next = s1;
printf("%d",isLoop(first));
}
