#include<stdio.h>

int main(){
    int a,b,c=1;
    printf("Enter a and b :");
    scanf("%d %d",&a,&b);
    for(int i=1;i<=b;i++){
        c=c*a;
    }printf("%d",c);
    return 0;
}