#include<stdio.h>

int factorial(int x){
    int fact=1;
    for(int f=1;f<=x;f++){
        fact=fact*(f);
    }return fact;
}
int main(){
    int n;
    printf("enter no of rows");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        for(int k=0;k<=i;k++){
            int ncr = factorial(i)/(factorial(i-k)*factorial(k));
            printf("%d ",ncr);
        }
        printf("\n");
    }return 0;
}