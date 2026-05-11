#include<stdio.h>
#include<stdlib.h>

int main(){
    int *a;
    char *arr;
    a = (int *)malloc(sizeof(int));
    arr = (char *)malloc(sizeof(char)*5);

    *a=2;
    *arr = 'P';
    *(arr+1)='R';
    arr[2]='O';
    *(&arr[3]+1) = '\0';
    printf("a=%p,arr=%p\n",a,arr);
    printf("a=%p,arr=",*a);
    puts(arr);
    free(a),free(arr);
return 0;
}