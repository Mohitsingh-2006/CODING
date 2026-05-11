#include<stdio.h>
#include<limits.h>
//applicable when only one element is maximum ,maximum should repeat
int main(){

    int max=INT_MIN,smax=INT_MIN;
    int arr[8]={4,5,9,2,5,2,8,7};
    for(int i=0;i<=7;i++){
        if(max<arr[i]){
            smax=max;
            max=arr[i];
        }
        else if(arr[i]>smax){
            smax=arr[i];
        }
    }printf("%d",smax);
    return 0;
}