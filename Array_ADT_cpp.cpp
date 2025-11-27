#include<iostream>

using namespace std;

class arr{
	private:
		
		int size;
		int *p;
		int length;
		
		void swap(int *a, int *b){
		int c = *a;
		*a = *b;
		*b = c;
		}
		
	public:
		arr(int s, int l){
			size=s;
			p = new int[s];
			length = l;
		}
		
		void scan() {
    if (length > size) {
        cout<<"Error: length exceeds size.\n";
        return;
    }

    printf("Enter %d values:\n", length);
    for (int i = 0; i < length; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &p[i]);
    }
	}


	void display(){
			printf("\n");
		for(int i = 0; i < length;i++){
			printf("%d ",p[i]);
		}
	}

	void add(int x){
		if(length < size){
			p[length]=x;
			length++;
			return;
		}
		printf("index outof bound.");
	}

	void del(int in){
		if(in >= 0 && in < length){
			for(int i = in ; i < length ; i++){
				p[i]=p[i+1];
			}
			length--;
			return;
		}
		printf("array index out of bound.");
	}

	void insert(int in, int x){
		if(length < size && in>=0){
			for(int i = length;i>in;i--){
				p[i]=p[i-1];
			}
			p[in]=x;
			length++;
			return;
		}
		else
		printf("index out of bound.");
	}

	int LinearSearch(int val){
		for(int i = 0 ; i < length ; i++){
			if(p[i] == val){
		
				swap(&p[i],&p[i-1]);
				return i;
			}
		}
		return -1; 
	}
	int binarysearch(int low, int high, int key){
		if(high>=low){
			int mid = (high + low)/2;
			if(p[mid]==key){
				return mid;
			}
			else if(p[mid]<key){
				return binarysearch( mid+1,high, key);
			}
			else
			return binarysearch(low, high-1, key);
	}
	return -1;
	}

	int get(int index){
		return p[index];
	}

	int set(int index, int value){
		p[index] = value; 
	}

	int max(arr a){
		int max = 0;
		for(int i=1; i<length;i++){
			if(p[i] > p[max])
			max=i;
		}
		return p[max];
	}

int min(){
	int mini = 0;
	for(int i=1; i < length;i++){
		if( p[i] < p[mini])
		mini=i;
	}
	return p[mini];
}

int sum (){
	int sum=0;
	for(int i = 0 ; i < length;i++){
		sum = sum + p[i];
	}
	return sum;
}

int avg (){
	int sum=0;
	for(int i = 0;i < length;i++){
		sum = sum + p[i];
	}
	return sum / length;
}

void reverse(){
	int *b;
	b= new int[50];
	
	for(int i=0, j = length-1 ; i < length,j>=0 ; i++,j--){
		b[j] = p[i];
	}
	
	for(int i=0, j =0 ; i < length,j < length ; i++,j++){
		p[i] = b[j];
	}
	
}

void reverses(){
	
	for(int i=0, j = length-1 ; i < j ; i++,j--){
		int temp = p[i];
		p[i] = p[j];
		p[j]= temp;
	}
}

void leftshift(){
	int k = p[0];
	for(int i = 1; i < length; i++){
		p[i-1] = p[i];
	}
	p[length-1]= k;
}

void insertingShort(arr *a, int val){
	if(length == size){
		return;
	}
	int i = length-1;
	while(a->p[i] > val && i>=0){
		a->p[i+1]= a->p[i];
		i--;
	}
	p[i+1]= val;
	length++;
}

int checkshorted(){
	for(int i = 0; i< length-1;i++){
		if(p[i]>p[i+1]){
		return 0;
		}
	}
	return 1;
}

int sign(){
	int i = 0;
	int j= length-1;
	while(i<j){
		while(p[i] <0){
			i++;
		}
		while(p[j]>0){
			j--;
		}
		if(i<j)swap(&p[i], &p[j]);
	}
}

arr* merge(arr b){
	int i,j,k;
	i=j=k=0;
	
	arr *c= new arr(length+b.length,20);
	
	
	while(i<length && j<b.length){
		
		if(p[i] < b.p[j]){
			c->p[k++] = p[i++];
		}
		
		else{
			c->p[k++] = b.p[j++];
		}
	}
	
	while(i<length){
		c->p[k++] = p[i++];
	}
	
	while(j<b.length){
		c->p[k++] = b.p[j++];
	}
	
	c->length=length+b.length; 
	
	
	return c;
	
}

arr* Union( arr b){
	int i,j,k;
	i=j=k=0;
	
	struct arr *c= new arr(20,0);
	
	while(i<length && j<b.length){
		
		if(p[i] < b.p[j]){
			c->p[k++] = p[i++];
		}
		
		else if(p[i]>b.p[j]){
			c->p[k++] = b.p[j++];
		}
		else {
		
			c->p[k++] =b.p[j++];
			i++;
		}
	}
	
	while(i<length){
		c->p[k++] = p[i++];
	}
	
	while(j<b.length){
		c->p[k++] = b.p[j++];
	}
	
	c->length=k; 
	c->size =20;
	
	return c;
	
}

arr* Intersection(arr *arr2)
 {
    int i,j,k;
    i=j=k=0;
    
    struct arr *arr3= new arr(20,0);
    
    while(i<length && j<arr2->length)
    {
        if(p[i]<arr2->p[j])
            i++;
        else if(arr2->p[j]<p[i])
            j++;
        else if(p[i]==arr2->p[j])
        {
            arr3->p[k++]=p[i++];
            j++;
        }
    }
    
    arr3->length=k;
    arr3->size=10;
    
    return arr3;
 }

arr* Difference(struct arr *arr2){
    int i,j,k;
    i=j=k=0;
    
    struct arr *arr3= new arr(20,0);
    
    while(i<length && j<arr2->length)
    {
        if(p[i]<arr2->p[j])
            arr3->p[k++]=p[i++];
        else if(arr2->p[j]<p[i])
            j++;
        else if(p[i]==arr2->p[j])
        {
            i++;
            j++;
        }
    }
     for(;i<length;i++)
        arr3->p[k++]=p[i];
    
    arr3->length=k;
    arr3->size=10;
    
    return arr3;
 }

};


	





int main(void){
	
//	struct arr a={50, {1,2,3,4,10}, 5};
//	struct arr b={50, {1,2,4,5,10}, 5};
//	struct arr *c = Difference(&a, &b);
//	display(*c);
	int length,size;
	arr *p;
	printf("Enter the Size of the array: ");
	scanf("%d",&size);
	printf("\nEnter the length of the array: ");
	scanf("%d",&length);
	p= new arr(size, length);
	
	p->scan();
	p->display();
//	del(&A,2);
//	//insert(&A,2,5);
//	display(A);
//	printf("\n");
//	printf("\n%d",LinearSearch(&A, 3));
//	display(A);
//	printf("\n%d",binarysearch(A, 0, A.length, 5));
//	printf("\n");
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
				p->add(x);
				break;
			}
		case 2:
			{
				printf("\nEnter index to delete: ");
				int x;
				scanf("%d",&x);
				p->del(x);
				break;
		 	}
		case 3:
			{
				printf("\nEnter val to search:");
				int val;
				scanf("%d",&val);
				printf("The index is: %d", p->LinearSearch(val));
				break;
			}
		case 4:
			{
				printf("\nThe sum of the arr is: %d", p->sum());
				break;
			}
		case 5:{
			p->display();
			break;
		}
	}
	p->display();
}
while(n<6)
;

	
	
}
