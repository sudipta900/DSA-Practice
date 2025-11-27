#include<stdio.h>
int sum(int n){
	if(n==0)
		return 0;
	
	return sum(n-1)+n;
}

int main(){
	int A=10;
	printf("Sum of 1 to %d is %d", A, sum(A));
	return 0;
}
