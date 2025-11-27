 #include<stdio.h>
 
 int fun(int n){
 	static int x=0;
 	if(n>0){
 		x++;
 		return fun(n-1)+x;
	 }
 }
 int main(){
 	int a=10;
 	printf("%d", fun(a));
 	int b=10;
 	printf("%d", fun(b));
 }
