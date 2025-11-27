#include<stdio.h>

int F[10];

int fib(int n){
    if(n <= 1){
        F[n] = n;
        return n;
    }
    else {
        if(F[n - 2] == -1) {
            F[n - 2] = fib(n - 2);
        }
        if(F[n - 1] == -1) {
            F[n - 1] = fib(n - 1);
        }
        F[n] = F[n - 2] + F[n - 1]; // Store the result at F[n]
        return F[n]; // Return the computed Fibonacci number
    }
}

int main(void){
    for(int i = 0; i < 10; i++){
        F[i] = -1;
    }
    int n = 6;
    printf("%d", fib(n));
}
