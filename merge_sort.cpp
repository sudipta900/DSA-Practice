#include<stdio.h>
#include<stdlib.h>
void merge(int arr[], int low, int mid, int high){
	int arr2[high+1];
	int i, j, k;
	i=low;
	j=mid + 1;
	k=0;
	while(i<=mid && j<=high){
		if(arr[i]<=arr[j]) arr2[k++] = arr[i++];
		else arr2[k++] = arr[j++];
	}
	while(i<=mid) arr2[k++] = arr[i++];
	while(j<=high) arr2[k++] = arr[j++];
	int m = low;
	int n = 0;
	while(m<=high) arr[m++] = arr2[n++];
}

void merge_sort(int arr[], int n){
	int p;
	for(p = 2; p<=n; p = p*2){
		for(int i = 0; i+p-1 <n ; i = i+p){
			int low = i;
			int high = i+p-1;
			int mid = (low + high)/2;
			merge(arr, low, mid, high);
		}
	}
	if(p/2< n) merge(arr, 0, p/2-1, n-1);
}
int main(){
	int arr[] = {235,5,53,76,1,10,67};
	int n = sizeof(arr)/sizeof(int);
	merge_sort(arr, n);
	for(int i = 0; i<n;i++) printf("%d ", arr[i]);
}

