#include<stdio.h>
#include<stdlib.h>
#define SIZE 10

int Hash(int x){
	return x%SIZE;
}

int quadraticprobing(int H[], int key){
	int index = Hash(key);
	int i = 0;
	while(H[(index+i*i)%SIZE] != 0){
		i++;
	}
	return (index+i*i)%SIZE;
}

void insert(int H[], int key){
	int index = Hash(key);
	if(H[index]!=0) index=quadraticprobing(H, key);
	H[index] = key;
}

int search(int H[], int key){
	int index = Hash(key);
	int i = 0;
	while(H[(index+i*i)%SIZE] != key){
		if (H[index+i*i] == 0) {
            return -1; // not found
        }
		i++;
	}
	return (index+i*i)%SIZE;
}
int main(){
	int H[SIZE] = {0};
	insert(H, 10);
	insert(H, 115);
	insert(H, 20);
	for(int i = 0; i<SIZE; i++){
		printf("%d ", H[i]);
	}
	printf("\n");
	printf("%d\n", search(H, 20));
}

