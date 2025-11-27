#include<stdio.h>
int pow(int m, int n){
	if(n==0){
		return 1;
	}
	else if(n%2==0){
		return pow(m*m,n/2);
	}
	else if(n%2==1){
		return m*pow(m*m,(n-1)/2);
	}
}

int pow1(int m, int n){
	if(n==0){
		return 1;
	}
	else
	return pow1(m,n-1)*m;
}

int main(void){
	printf("%d %d", pow(2,9),pow1(2,9));
}
