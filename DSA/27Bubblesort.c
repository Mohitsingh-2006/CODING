#include<stdio.h>

int isSorted(int *arr,int n){
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            return 0;
        }
    }
    return 1;
}

void bubblesort(int *arr,int n){
    if(isSorted(arr,n)){
        printf("The array is already sorted\n");
    }
    for(int i =0;i<n-1;i++){
        for(int j=0;j<n-1;j++){
            if(arr[j+1]<arr[j]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
        if(isSorted(arr,n)){
            return;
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
    int arr2[] = {1,2,3,4,6,7,9,123};
    int n = sizeof(arr)/sizeof(int);
    print(arr,n);
    bubblesort(arr,n);
    print(arr,n);
    n = 8;
    bubblesort(arr2,n);
    return 0;
}