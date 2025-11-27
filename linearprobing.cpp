#include<stdio.h>
#include<stdlib.h>
#define SIZE 10

int Hash(int x){
	return x%SIZE;
}

int LinearProbe(int H[], int key){
    int idx = Hash(key);
    int i = 0;
    while (H[(idx+i) % SIZE] != 0){
        i++;
    }
    return (idx + i) % SIZE;
}

void insert(int H[], int key){
	int index = Hash(key);
	if(H[index]!=0)
		index = LinearProbe(H, key);
	H[index] = key;
}

int search(int H[], int key){
	int index = Hash(key);
	int i = 0;
	while(H[(index+i) % SIZE]!= key){
		if(H[(index+i) % SIZE] == 0) return -1;
		else i++;
	}
	return (index+i) % SIZE;
}

int main(){
	int A[SIZE] = {0};
	insert(A, 12);
	insert(A, 25);
	insert(A, 35);
	insert(A, 26);
	printf("%d ", search(A, 28));
	
}

