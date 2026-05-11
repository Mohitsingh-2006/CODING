#include<stdio.h>

int main(){
    int x=5;
    int *xPtr=&x;
    *xPtr=6;
    int y=*xPtr;
    printf("%p %d \n",&x,y);
    printf("%d \n",*xPtr);// * and & cancel each other
    printf("%p %p",&*xPtr,*&xPtr);

return 0;
}