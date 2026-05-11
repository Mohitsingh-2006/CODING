#include<stdio.h>


int main(){
    int n;
    int sum=0;
    printf("Enter number :");
    scanf("%d",&n);
    for(int i=n/2;i<=n;i++)
    sum=sum+i;
    printf("%d",sum);
    return 0;
}