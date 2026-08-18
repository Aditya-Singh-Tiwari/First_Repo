//Write a program containing a function which reverses the array passed to it
#include <stdio.h>

void reverse(int*,int);
void reverse(int* i,int n){
    for(int j=0;j<(n/2);j++){
        int temp;
        temp=i[j];
        i[j]=i[n-j-1];
        i[n-j-1]=temp;
    }
    for(int j=0;j<n;j++){
        printf("%d\n",i[j]);
    }
}

int main() {
    int marks[5] ;
    for(int i=0;i<5;i++){
        printf("marks of student %d:",i+1);
        scanf("%d",&marks[i]);
    }
    reverse(marks,5);
    return 0;
}