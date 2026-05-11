#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

int maximum(int *arr,int n){
    int max = INT_MIN;
    for(int i=0;i<n;i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    return max;
}


void countsort(int *arr,int n){
    int i,j;
    int max = maximum(arr,n);
    int *count = (int *)malloc((max+1)*sizeof(int));
    for(i=0;i<max+1;i++){
        count[i] = 0;
    }
    for(i=0;i<n;i++){
        count[arr[i]] += 1;
    }
    i = 0;
    j = 0;
    while(i <= max+1){
        if(count[i]>0){
            arr[j] = i;
            count[i] -= 1;
            j++;
        }else{
            i++;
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
    print(arr,n);
    countsort(arr,n);
    print(arr,n);
    return 0;
}