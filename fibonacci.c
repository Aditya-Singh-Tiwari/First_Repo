#include <stdio.h>


int fibonac(int); //fn to print nth term of fibonacci series recursively !
int fibonac(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    else{
        return fibonac(n-1)+fibonac(n-2);
    }
}

void fibo(int);//fn to print nth term of fibonacci series without recurssion !
void fibo(int n) {
    int c=0,d=1;//c work as (n-2)th term and d work as (n-1)th term
    int nthTerm=0;
    if(n==1){
        printf("1st term is 0");
    }
    else if(n==2){
        printf("2nd term is 1");
    }
    else{
        for(int i=0;i<n-2;i++){

            nthTerm=c+d;
            c=d;
            d=nthTerm;

        }
        printf("Required term is %d",nthTerm);
    }
}