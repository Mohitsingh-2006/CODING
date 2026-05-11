#include<stdio.h>
// we are assuming that all elements are differnt
int main(){
    int n,x,f=0;
    printf("total number of element and enter what should be the sum of element:");
    scanf("%d %d",&n,&x);
    int arr[n];
    printf("enter elements one by one");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=n-1;j++){
        for(int k=0;k<=n-1;k++){//without using if condition we can do this by putting k=j+1 instead of 0.
            if(arr[j]+arr[k]==x && k>j){
                f++;
            }
        }
    }printf("The no of pairs are %d",f);
    return 0;
}