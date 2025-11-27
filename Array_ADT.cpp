#include<stdio.h>
#include<stdlib.h>
#include<stdlib.h>

using namespace std;

struct arr{
	int size;
	int *p;
	int length;
		
};

void swap(int *a, int *b){
	int c = *a;
	*a = *b;
	*b = c;
	
}

void scan(arr *a) {
    if (a->length > a->size) {
        printf("Error: length exceeds size.\n");
        return;
    }

    printf("Enter %d values:\n", a->length);
    for (int i = 0; i < a->length; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &a->p[i]);
    }
}


void display(arr a){
	printf("\n");
	for(int i = 0;i<a.length;i++){
		printf("%d ",a.p[i]);
	}
}

void add(arr *a, int x){
	if(a->length<a->size){
		a->p[a->length]=x;
		a->length++;
		return;
	}
	printf("index outof bound.");
}

void del(arr *a, int in){
	if(in > 0 && in < a->length){
		for(int i = in ; i < a->length ; i++){
			a->p[i]=a->p[i+1];
		}
		a->length--;
		return;
	}
	printf("array index out of bound.");
}

void insert(arr *a, int in, int x){
	if(a->length < a->size && in>=0){
		for(int i = a->length;i>in;i--){
			a->p[i]=a->p[i-1];
		}
		a->p[in]=x;
		a->length++;
		return;
	}
	else
	printf("index out of bound.");
}

int LinearSearch(arr *a, int val){
	for(int i = 0 ; i < a->length ; i++){
		if(a->p[i] == val){
		
		swap(&a->p[i],&a->p[i-1]);
		return i;
	}
	}
	return -1; 
}
int binarysearch(arr a,int low, int high, int key){
	if(high>=low){
		int mid = (high + low)/2;
		if(a.p[mid]==key){
			return mid;
		}
		else if(a.p[mid]<key){
			return binarysearch(a, mid+1,high, key);
		}
		else
		return binarysearch(a, low, high-1, key);
}
return -1;
}

int get(arr a, int index){
	return a.p[index];
}

int set(arr *a, int index, int value){
	a->p[index] = value; 
}

int max(arr a){
	int max = 0;
	for(int i=1; i<a.length;i++){
		if(a.p[i]>a.p[max])
		max=i;
	}
	return a.p[max];
}

int min(arr a){
	int mini = 0;
	for(int i=1; i<a.length;i++){
		if(a.p[i]<a.p[mini])
		mini=i;
	}
	return a.p[mini];
}

int sum (arr a){
	int sum=0;
	for(int i = 0;i<a.length;i++){
		sum = sum + a.p[i];
	}
	return sum;
}

int avg (arr a){
	int sum=0;
	for(int i = 0;i<a.length;i++){
		sum = sum + a.p[i];
	}
	return sum/a.length;
}

void reverse(arr *a){
	int *b;
	b= (int *)malloc(a->length*sizeof(int));
	
	for(int i=0, j = a->length-1 ; i<a->length,j>=0 ; i++,j--){
		b[j] = a->p[i];
	}
	
	for(int i=0, j =0 ; i<a->length,j<a->length ; i++,j++){
		a->p[i] = b[j];
	}
	
}

void reverses(arr *a){
	
	for(int i=0, j = a->length-1 ; i < j ; i++,j--){
		int temp = a->p[i];
		a->p[i] = a->p[j];
		a->p[j]= temp;
	}
}

void leftshift(arr *a){
	int k = a->p[0];
	for(int i = 1; i < a->length; i++){
		a->p[i-1]=a->p[i];
	}
	a->p[a->length-1]= k;
}

void insertingShort(arr *a, int val){
	if(a->length==a->size){
		return;
	}
	int i = a->length-1;
	while(a->p[i] > val && i>=0){
		a->p[i+1]= a->p[i];
		i--;
	}
	a->p[i+1]= val;
	a->length++;
}

int checkshorted(arr a){
	for(int i = 0; i<a.length-1;i++){
		if(a.p[i]>a.p[i+1]){
		return 0;
		}
	}
	return 1;
}

int sign(arr *a){
	int i = 0;
	int j= a->length-1;
	while(i<j){
		while(a->p[i] <0){
			i++;
		}
		while(a->p[j]>0){
			j--;
		}
		if(i<j)swap(&a->p[i], &a->p[j]);
	}
}

struct arr* merge(arr a, arr b){
	int i,j,k;
	i=j=k=0;
	
	struct arr *c=(struct arr*)malloc(sizeof(struct arr));
	
	while(i<a.length && j<b.length){
		
		if(a.p[i] < b.p[j]){
			c->p[k++] = a.p[i++];
		}
		
		else{
			c->p[k++] = b.p[j++];
		}
	}
	
	while(i<a.length){
		c->p[k++] = a.p[i++];
	}
	
	while(j<b.length){
		c->p[k++] = b.p[j++];
	}
	
	c->length=a.length+b.length; 
	c->size =20;
	
	return c;
	
}

struct arr* Union(arr a, arr b){
	int i,j,k;
	i=j=k=0;
	
	struct arr *c=(struct arr*)malloc(sizeof(struct arr));
	
	while(i<a.length && j<b.length){
		
		if(a.p[i] < b.p[j]){
			c->p[k++] = a.p[i++];
		}
		
		else if(a.p[i]>b.p[j]){
			c->p[k++] = b.p[j++];
		}
		else {
		
			c->p[k++] =b.p[j++];
			i++;
		}
	}
	
	while(i<a.length){
		c->p[k++] = a.p[i++];
	}
	
	while(j<b.length){
		c->p[k++] = b.p[j++];
	}
	
	c->length=k; 
	c->size =20;
	
	return c;
	
}

struct arr* Intersection(struct arr *arr1,struct arr 
*arr2)
 {
    int i,j,k;
    i=j=k=0;
    
    struct arr *arr3=(struct arr *)malloc(sizeof(struct 
arr));
    
    while(i<arr1->length && j<arr2->length)
    {
        if(arr1->p[i]<arr2->p[j])
            i++;
        else if(arr2->p[j]<arr1->p[i])
            j++;
        else if(arr1->p[i]==arr2->p[j])
        {
            arr3->p[k++]=arr1->p[i++];
            j++;
        }
    }
    
    arr3->length=k;
    arr3->size=10;
    
    return arr3;
 }

struct arr* Difference(struct arr *arr1,struct arr *arr2){
    int i,j,k;
    i=j=k=0;
    
    struct arr *arr3=(struct arr *)malloc(sizeof(struct 
arr));
    
    while(i<arr1->length && j<arr2->length)
    {
        if(arr1->p[i]<arr2->p[j])
            arr3->p[k++]=arr1->p[i++];
        else if(arr2->p[j]<arr1->p[i])
            j++;
        else if(arr1->p[i]==arr2->p[j])
        {
            i++;
            j++;
        }
    }
     for(;i<arr1->length;i++)
        arr3->p[k++]=arr1->p[i];
    
    arr3->length=k;
    arr3->size=10;
    
    return arr3;
 }


int main(void){
	
//	struct arr a={50, {1,2,3,4,10}, 5};
//	struct arr b={50, {1,2,4,5,10}, 5};
//	struct arr *c = Difference(&a, &b);
//	display(*c);
	struct arr A;
	printf("Enter the Size of the array: ");
	scanf("%d",&A.size);
	A.p =(int *)malloc(A.size*sizeof(int));
	printf("\nEnter the length of the array: ");
	scanf("%d",&A.length);
	scan(&A);
	display(A);
//	del(&A,2);
//	//insert(&A,2,5);
//	printf("\n");
//	display(A);
//	printf("\n%d",LinearSearch(&A, 3));
//	printf("\n");
//	display(A);
//	printf("\n%d",binarysearch(A, 0, A.length, 5));
//	set(&A, 2, 5);
//	get(A, 2);
//	display(A);
//	printf("\n %d \n %d \n %d \n %d", max(A), min(A), sum(A), avg(A));
//	printf("\n%d",checkshorted(A));
//	sign(&A);
//	display(A);
//	return 0;
	int n;
    do{
	printf("\nmenu:\n");
	printf("1. Insert\n");
	printf("2. Delete\n");
	printf("3. Search\n");
	printf("4. Sum\n");
	printf("5. Display\n");
	printf("6. Exit\n");
	
	printf("Please enter your choice: ");
	
	scanf("%d", &n);
	switch(n){
		case 1:
			{
				printf("\nEnter number to add: ");
				int x, index;
				scanf("%d", &x);
				add(&A,x);
				break;
			}
		case 2:
			{
				printf("\nEnter index to delete: ");
				int x;
				scanf("%d",&x);
				del(&A, x);
				break;
		 	}
		case 3:
			{
				printf("\nEnter val to search:");
				int val;
				scanf("%d",&val);
				printf("The index is: %d", LinearSearch(&A, val));
				break;
			}
		case 4:
			{
				printf("\nThe sum of the arr is: %d", sum(A));
				break;
			}
		case 5:{
			display(A);
			break;
		}
	}
}
while(n<6)
;

	
	
}
