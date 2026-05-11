#include<stdio.h>

int main(){
    int a,b,c;
    printf("enter three side of triangle");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b>c && a+c>b && b+c>a )
    {
        printf("triangle is possible");
    }else
    {
        printf("triangle is not possible");
    }
    return 0;
}