#include<stdio.h>

int main(){
    int a=25;
    int*x=&a;//int* -> ka address store karta hai
    // VVIP  *x=7;//value of a is changed
    int**y =&x;// int ** -> int* ka address store karta
    int ***z=&y;
    printf("%d\n",*x);
    printf("%d\n",**y);
    printf("%d\n",***z);
    return 0;
}