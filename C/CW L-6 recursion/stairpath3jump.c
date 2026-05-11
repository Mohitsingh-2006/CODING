#include<stdio.h>

int stair(int x){
    if(x==1) return 1;
    if(x==2) return 2;
    if(x==3) return 4;
    return stair(x-1)+stair(x-2)+stair(x-3);
}

int main(){
    int n;
    printf("enter number:");
    scanf("%d",&n);
    int s=stair(n);
    printf("%d",s);
    return 0;
}