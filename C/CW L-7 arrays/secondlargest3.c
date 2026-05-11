#include<stdio.h>
#include<limits.h>
//perfect code
int main(){

    int max=INT_MIN,smax=INT_MIN;
    int arr[8]={4,3,9,2,9,2,8,7};
    for(int i=0;i<=7;i++){
        if(max<arr[i]){
            smax=max;
            max=arr[i];
        }
        else if(arr[i]>smax && max!=arr[i]){
            smax=arr[i];
        }
    }printf("%d",smax);
    return 0;
}