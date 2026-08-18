//Create an array of size 3 × 10 containing multiplication tables of the three no. (user input)
#include <stdio.h>

int main() {
    int num1;
    int array[3][10];
    for(int i=0;i<3;i++){
        printf("enter  no. %d:",i+1);
        scanf("%d",&num1);
        array[i][0]=num1;
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<10;j++){
        array[i][j]=(array[i][0])*(j+1);
        printf("%d\n",array[i][j]);
    }

    }
    
    return 0;
}