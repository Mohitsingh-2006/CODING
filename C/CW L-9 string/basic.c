#include<stdio.h>

int main(){
    //character in arr takes only 1 bytes
    // int in arr takes only 4 bytes
    int arr[3]={1,2,3};
    char brr[3]={'A','B','C'};
    for(int i=0;i<3;i++){
        printf("%d \n",arr[i]);
    }
    for(int i=0;i<3;i++){
        printf("%p \n",&arr[i]);
    }
    for(int i=0;i<3;i++){
        printf("%c \n",brr[i]);
    }
    for(int i=0;i<3;i++){
        printf("%p \n",&brr[i]);
    }
    return 0;
}