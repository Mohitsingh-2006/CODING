#include<stdio.h>

void func(){
    int n;
    scanf("%d",&n);
    printf("%d",n);
    return ;
}

int main(){
    int a;
    a=1;
    printf("%d\n",a);
    func();
    return 0;
}