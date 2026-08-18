#include <stdio.h>
void fakeAddress(int);
void fakeAddress(int n){
    printf("fake address is:%d\n",&n);
}
void actualAddress(int*);
void actualAddress(int*n){
    printf("Actual address is:%u\n",n);
}

void tenTimes(int*);
void tenTimes(int*n){
    *n=(*n)*10;
}

int main() {
    int j=2;
    int* k=&j;
    int i=3;
    int* l=&i;
    printf("value at address %u is %d\n",k,*k);
    printf("value of l: %u\n",l);
    k=(int*)(k-l);
    printf("value at address %u is %d\n",k,*k);
    return 0;
}

