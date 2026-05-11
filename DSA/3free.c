#include<stdio.h>
#include<stdlib.h>

int *input(int n){
    int *ptr = (int*)malloc(n*sizeof(int));
    if(ptr == NULL){
        printf("Memory not allocalted");
        return NULL;
    }

    for(int i=0;i<n;i++){
        printf("Enter element %d :",i);
        if(scanf("%d",ptr + i) != 1){
            printf("Invalid input");
            return NULL;
        }
     //   scanf("%d",ptr + i);
    }
    return ptr;
}

int sum(int *arr,int n){
    int rsum = 0;
for(int i=0;i<n;i++){
    rsum = rsum + arr[i];
}
return rsum ; 
}

int main(){
    int n = 5;
    int *ptr = input(n);
    if(ptr ==NULL){
        printf("Memory not allocated");
        return 1;
    }
    printf("%d",sum(ptr,n));
    free(ptr);
    ptr = NULL;// ptr  is no more a dangling pointer 
}