#include<stdio.h>
double e(int x, int n){
	static double f=1,p=1;
	static double r;
	if(n==0){
		return 1;
	}
	else{
		static double f=1,p=1;
		r=e(x,n-1);
		f=f*n;
		p=p*x;
		return r+p/f;
	}
}

double e2(int x, int n){
	static double s=1;
	if(n==0){
		return s;
	}
	s=1+x*s/n;
	return e2(x , n-1);
}

int main(){
	printf("%lf \n",e(10,100));
	printf("%lf \n",e2(10,100));
}
