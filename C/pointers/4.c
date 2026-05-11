#include<stdio.h>

void cubebyrefrenece(int *nPtr);

int main(){
    int number =5;
    printf("%d \n",number);
    cubebyrefrenece(&number);
    printf("%d \n",number);
}

void cubebyrefrenece(int *nPtr){
    *nPtr=*nPtr * *nPtr * *nPtr;
}