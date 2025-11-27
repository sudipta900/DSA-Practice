#include<stdio.h>
#include<stdlib.h>
void insert(int arr[], int n){
	int temp = arr[n];
	int i = n;
	while(i>1 && temp<arr[i/2]){ //O(logn)
		arr[i] = arr[i/2];
		i = i/2;
	}
	arr[i] = temp;
}

void create(int arr[]){
	
	for(int i = 2; i<=7; i++){
		insert(arr, i); //O(nlogn)
	}
}

int Delete(int arr[], int n){
	int i, j, temp, val;
	i = 1;
	j = i*2;
	val = arr[1];
	arr[1] = arr[n];
	while(j<=n){			//O(logn)
		if(j+1<=n && arr[j+1]<arr[j])
			j = j+1;
		if(arr[i]>arr[j]){
			temp = arr[j];
			arr[j] = arr[i];
			arr[i] = temp;
			i = j;
			j = i*2;
		}
		else break;
	}
	arr[n] = val;
	return val;
}

void heapify(int arr[], int n){
	for(int i = n/2; i>=1; i--){
		int k = i;
		int j = k*2;
		while(j<=n){
			if(j+1<=n && arr[j+1]<arr[j])
				j = j+1;
			if(arr[k]>arr[j]){
				int temp = arr[k];
				arr[k] = arr[j];
				arr[j] = temp;
				k = j;
				j = k*2;
			}
			else break;
		}
	}
}

void heapsort(int arr[], int n){
	for(int i = n; i>1; i--){
		Delete(arr, i);
	}
}
int main(){
	int arr[]={0,5, 10, 30, 20, 35, 40, 15};
	int n = 7;
	
	heapify(arr, 7);
	
	heapsort(arr, 7);
//	for(int i = 7; i>1 ; i--)
//		Delete(arr, i);

	for(int i = 1; i<=7;i++){
		printf("%d ", arr[i]);
	}
	return 0;
}
