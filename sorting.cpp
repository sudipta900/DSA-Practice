#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

void bubble_sort(int arr[], int n){
	int i, j, flag = 0;
	for(i=0;i<n-1;i++){
		flag = 0;
		for(j = 0; j<n-1-i ; j++){
			if(arr[j]>arr[j+1]){
				swap(&arr[j], &arr[j+1]);
				flag = 1;
			}
		}
		if(flag == 0) break;
	}
}

void print_arr(int arr[], int n){
	for(int i =0; i<n;i++){
		printf("%d ", arr[i]);
	}
}

void insertion_sort(int arr[], int n){
	for(int i = 1; i<n; i++){
		int x = arr[i];
		int j = i-1;
		while(j>=0 && arr[j]>x){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1] = x;
	}
}

void selection_sort(int arr[], int n){
	int i, j, k;
	for( i = 0 ; i<n-1; i++){
		for(j=k=i;j<n;j++){
			if(arr[j]<arr[k]) k = j;
			
		}
		swap(&arr[i], &arr[k]);
	}
}

int partition(int arr[], int l, int h){
	int i, j;
	int pivot = arr[l];
	i = l;
	j = h;
	do{
		do{
			i++;
		}while(arr[i]<=pivot);
		
		while(arr[j]>pivot){
			j--;
		}
		
		if(i<j) swap(&arr[i], &arr[j]);
	}while(i<j);
	
	swap(&arr[l], &arr[j]);
	return j;
}

void quick_sort(int arr[], int l, int n){
	int h = n-1;
	int p;
	if(l<h){
		p = partition(arr, l, h);
		quick_sort(arr, l, p);
		quick_sort(arr, p+1, h);
	}
}

void merge(int arr[], int l, int m, int h){
	int i, j, k;
	k = 0;
	i = l;
	j = m+1;
	int arr2[h+1];
	while(i<=m && j<=h){
		if(arr[i]<=arr[j]){
			arr2[k++] = arr[i++];
		}
		else arr2[k++] = arr[j++];
	}
	while(i<=m) arr2[k++] = arr[i++];
	while(j<=h) arr2[k++] = arr[j++];
	for(i = l, k=0 ;i< h+1; i++) arr[i] = arr2[k++];
}

void merge_sort(int arr[], int n){
	int low, mid, high, k;
	for( k = 2; k<=n ; k*=2){
		for(int i = 0; i+k-1 < n; i+=k){
			low = i;
			high = i+k-1;
			mid = (low+high)/2;
			merge(arr, low, mid, high);
		}
	}
	if(k/2<=n) merge(arr, 0, k/2-1, n-1);
}

void rmerge_sort(int arr[],int low, int high){
	if(low<high){
		int mid = (low + high)/2;
		rmerge_sort(arr, low, mid);
		rmerge_sort(arr, mid+1, high);
		merge(arr, low, mid, high);
	}
}

int find_max(int arr[], int n){
	int max = 0;
	for(int i =1; i<n;i++){
		if(arr[i]>arr[max])
			max = i;
	}
	return max;
}

void count_sort(int arr[], int n){
	int max = find_max(arr, n);
	int* arr2;
	arr2 = (int*)malloc((arr[max]+1)*sizeof(int));
	for(int i = 0; i<arr[max]+1; i++){
		arr2[i]=0;
	}
	for(int i = 0; i<n; i++){
		arr2[arr[i]]++;
	}
	int i = 0;
	int j = 0;
	while(j<max+1){
		if(arr2[j]>0){
			arr[i++] = j;
			arr2[j]--;
		}
		else j++;
	}
}
struct Node{
	int data;
	struct Node* next;
};

void insert(struct Node** p, int data){
	struct Node* q = (struct Node*)malloc(sizeof(struct Node));
	q->data = data;
	q->next = NULL;
	if(!*p)
		*p = q;
	else{
		struct Node* temp = *p;
		while(temp->next!=NULL)
			temp=temp->next;
		temp->next = q;
	}
	
}

int Delete(struct Node** p){
	if(!*p) return INT_MIN;
	struct Node *temp = *p;
	int x = temp->data;
	*p = temp->next;
	free(temp);
	return x;	
}
void redux_sort(int arr[], int n){
	struct Node** B;
	B = (struct Node**)malloc(10*sizeof(struct Node*));
	int max_value = arr[find_max(arr, n)];
	for(int i = 0; i<10; i++){
		B[i] = NULL;
	}
	int k = 1;
	while(max_value>0){
		for(int i=0;i<n;i++){
			int index = (arr[i]/k)%10;
			insert(&B[index], arr[i]);
		}
		int i=0;int j=0;
		
		while(j<10){
			while(B[j]!=NULL){
				arr[i++]=Delete(&B[j]);
			}
				j++;
		}
		k = k*10;
		max_value/=10;
	}
	
	for(int i = 0; i<10; i++){
		while(B[i]!=NULL){
			Delete(&B[i]);
		}
	}
	free(B);
}

int main(){
	int arr[]={10,23,51,23,26,91,36,1,900};
			 //10 23 23 26 36 51 91
	int n = sizeof(arr)/sizeof(int);
	redux_sort(arr, n);
	print_arr(arr, n);
	return 0;
}

