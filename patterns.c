#include<stdio.h>


void starPattern1(int);
void starPattern1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
}


void starPattern2(int);
void starPattern2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",j+1);
        }
        printf("\n");
    }

}



void starPattern3(int);
void starPattern3(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%c",65+j);
        }
        printf("\n");
    }
}


void starPattern4(int);
void starPattern4(int n){
    int c=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",c);
            c++;
        }
        printf("\n");
    }
}


void starPattern5(int);
void starPattern5(int n){
    char c='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%c ",c);
            c++;
        }
        printf("\n");
    }
}


void starPattern6(int);
void starPattern6(int n){
    char c='A';
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("%c ",c);
            
        }
        printf("\n");
        c++;
    }
}




void starPattern7(int);
void starPattern7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("%d ",j+1);
            
        }
        printf("\n");
    }
}




void starPattern8(int);
void starPattern8(int n){
    for(int i=0;i<n;i++){
        for(int j=(n-i-1);j>=0;j--){
            printf("* ");    
        }
        printf("\n");
    }
}


void starPattern9(int);
void starPattern9(int n){
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("%d ",num); 
            num++;   
        }
        printf("\n");
    }
}



//new way instead of reverse loop 
void starPattern10(int);
void starPattern10(int n){
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            printf(" ");
        }
        for(int j=i;j<n;j++){

            printf("%d",num);    
        }
        printf("\n");
        num++;
    }
}



void starPattern11(int);
void starPattern11(int n){
    for(int i=0;i<n;i++){
        int num=i;
        for(int j=(n-i-1);j>=0;j--){
            printf(" ");
        }
        for(int j=0;j<=i;j++){
            printf("%d",j+1);    
        }
        for(int j=0;j<i;j++){
            printf("%d",num);
            num--;
        }
        printf("\n");
    }
}




void starPattern12(int);
void starPattern12(int n){
    for(int i=0;i<n;i++){
        for(int j=(n-i-1);j>0;j--){
            printf(" ");    
        }
        printf("*");
        for(int j=0;j<(2*i-1);j++){
            printf(" "); 
        }
        if(i!=0){
            printf("*");
        }
        printf("\n");
    }
    for(int i=0;i<(n-1);i++){
        for(int j=0;j<=i;j++){
            printf(" ");
        }
        printf("*");
        for(int j=0;j<(2*(n-i-2)-1);j++){
            printf(" ");
        }
        if(i!=n-2){
            printf("*");
        }
        printf("\n");

    }
}


void starPattern13(int);
void starPattern13(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("*");    
        }
        for(int k=(n-1-i);k>0;k--){
            printf("  ");
        }
        for(int l=0;l<=i;l++){
            printf("*");
        }
        printf("\n");
    }
    for(int m=0;m<n;m++){
        for(int o=(n-m);o>0;o--){
            printf("*");
        }
        for(int p=0;p<m;p++){
            printf("  ");
        }
        for(int q=(n-m);q>0;q--){
            printf("*");
        }
        printf("\n");
        
    }
    
}
int main() {
    int n;
    printf("Enter n:");
    fflush(stdout);
    scanf("%d",&n);
    starPattern13(n);
    return 0;
}


