#include<stdio.h>

int main(){
    int a;
    printf("enter a:");
    scanf("%d",&a);
    int b;
    printf("enter b:");
    scanf("%d",&b);
    int c=a;
    a=b;
    b=c;
    printf("%d %d",a,b);

    return 0;
}