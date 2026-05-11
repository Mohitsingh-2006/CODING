#include<stdio.h>

int main(){
    int n;
    printf("enter nummber:");
    scanf("%d",&n);
    if (n%15==0)
    {
        printf("number is divisble by 15");
    }
    else if(n%3==0 || n%5==0){
        printf("number is not divisible by 15");
    }else
    {
        printf("number is not divisible by 3 or 5");
    }
    return 0; 
}