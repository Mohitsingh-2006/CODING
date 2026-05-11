#include<stdio.h>
#include<stdlib.h>

 int main(){
    int *ptr;
    ptr = malloc(200);
    if(ptr==NULL){
        printf("T");
        exit(0);
    }
    ptr = realloc(ptr,400);
    if(ptr!=NULL){
        printf("M");
    }
    return 0;
 }