#include<stdio.h>

void selectionsort(int *arr,int n){
    for(int i=0;i<n;i++){
        int min_index = i;
        int temp;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min_index]){
                min_index = j;
            }
        }
        if(min_index != i){
            temp = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = temp;
        }
    }
}

void print(int *arr,int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }printf("\n");
}

int main(){
    int arr[] = {21,43,1,542,2,453,434,3,453,46,7,7};
    int n = sizeof(arr)/sizeof(int);
    selectionsort(arr,n);
    print(arr,n);
    return 0;
}