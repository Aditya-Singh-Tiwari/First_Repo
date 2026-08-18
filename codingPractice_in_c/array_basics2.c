//Create a 2-d array by taking input from the user.
//Write a display function to print the content of this 2-d array on the screen.
#include <stdio.h>
void display(int i[][2],int);
void display(int i[][2],int n){
    for(int j=0;j<n;j++){
        printf("%d %d \n",i[j][0],i[j][1]);
    }
}
int main() {
    int n;
    printf("enter no. of students:");
    scanf("%d",&n);
    int details[n][2];
    for(int i=0;i<n;i++){
        printf("enter the student %d namecode:",i+1);
        scanf("%d",&details[i][0]);
        printf("enter the marks:");
        scanf("%d",&details[i][1]);
    }
    display(details,n);
    return 0;
}