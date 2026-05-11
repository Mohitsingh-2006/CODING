#include<stdio.h>
void swap(int x[]){
    int temp;
       for(int i=2,j=5;i<j;i++,j--){
        temp=x[i];
        x[i]=x[j];
        x[j]=temp;
    }
return;
}
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    swap(arr);
    for(int i=0;i<=6;i++){
        printf("%d",arr[i]);
    }
return 0;
}