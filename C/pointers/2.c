#include<stdio.h>

int main(){
    int y=5;
    int *yPtr=&y;
    printf("%p \n",yPtr);// location of yPtr =y 
    printf("%p \n",&y);//address of y
    printf("%p ",&yPtr);//address of yPtr
return 0;
}