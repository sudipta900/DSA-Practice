#include<stdio.h>
int main(){
	int a[5];
	int b[5]={1,2,3,4,5};
	int c[5]={1,2};
	int d[5]={0};
	int e[]={1,8,5};
	for(int i=0;i<3;i++){
		printf("%u\n",&e[i]);
	}
	return 0;
}
