#include<stdio.h>

int main(){
    int b[2]={1,2};
    int *bptr=b;
    for(int i=0;i<2;i++){
        printf("%d ",b[i]);
    }
    printf("\n");
     for(int i=0;i<2;i++){
        printf("%d ",bptr[i]);
    }
}
// pointer bptr and b are working same