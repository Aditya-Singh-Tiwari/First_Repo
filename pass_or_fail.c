#include <stdio.h>

int main() {
    float mark1,mark2,mark3;
    printf("Enter yours marks of all three subjects seperated by space:\n");
    scanf("%f %f %f",&mark1,&mark2,&mark3);
    if ((mark1>100)||(mark2>100)||(mark3>100)){
        printf("you entered marks in wrong format try again\n ");
    }
    if((mark1>33 )&&(mark2>33)&&(mark3>33)){
        if((mark1+mark2+mark3)/3>=40){
            printf("student is pass \n");
            
        }
        else{
            printf("student is fail\n ");
            
        }
    }
    else{
        printf("student is fail\n ");

    }
    return 0;
}