#include<stdio.h>
void reverse(int x[]){
    int i=0;
    int j=7;
   // while(i<j){
   for(int i=0,j=7;i<j;i++,j--){
       x[i]=x[i]+x[j];
       x[j]=x[i]-x[j];
       x[i]=x[i]-x[j];
        i++,j--;
    }
    return;
}
//both while and for can be used

int main(){
    int arr[8]={1,2,3,4,5,6,7,8};
    reverse(arr);
    for(int i=0;i<=7;i++){
        printf("%d",arr[i]);
    }
    return 0;
}