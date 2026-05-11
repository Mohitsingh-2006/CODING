#include<stdio.h>
#include<stdlib.h>
// Malloc is equivalent to calloc just the differnce is the initial value stored in heaf for malloc is garbage but for calloc it is 0
int main(){
    int n;
    int *arr;
   // printf("The size of int is %d ",sizeof(int));
    printf("The memeory you want to allocate to integers \n");
    scanf("%d",&n);
    arr = (int* )malloc(n*sizeof(int));
     
    if(arr == NULL){
        printf("The memory doesn't allocated");
        return 1;
    }
  //  printf("Enter the number you want to store in array \n");
    for(int i=0;i<n;i++){
         printf("Enter the value you want to store in arr[%d] :",i);
        if(scanf("%d",arr + i) != 1){
            fprintf(stderr,"Invalid input \n Please enter a number");
            free(arr);
            return 1;
        }
    }
    printf("The value stored is \n");
    for(int i=0;i<n;i++){
        fprintf(stdout,"%d ",arr[i]);
    }
    printf("\n");
    arr = (int*)realloc(arr , (n+2)*sizeof(int));
    printf("Now consider we have to store 2 interger than n intergers. \n");
    for(int i=n;i<n+2;i++){
        if(scanf("%d",arr+i) != 1){
            fprintf(stderr,"Invalid input");
            return 1;
        }
    }
    
   // printf("The value stored is \n");
    for(int i=0;i<n+2;i++){
        printf("The value stored in arr[%d] is %d \n",i,*(arr + i));
    }
    free(arr);
    return 0;
}