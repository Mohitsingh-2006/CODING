#include<stdio.h>

void insertsort(int *arr,int n){
    for(int i=1;i<n;i++){
        int key = arr[i];   
        int j = i-1;          
        while(arr[j] > key && j>=0){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}


void print(int *arr,int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

int main(){
    int arr[] = {1,24,412,31,32,1,342,43,2557,5446,565,46,4,345,76,2};
    int n = sizeof(arr)/sizeof(int);
    insertsort(arr,n);
    print(arr,n);
    return 0;
}