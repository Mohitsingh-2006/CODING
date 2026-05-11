#include<stdio.h>

int main(){
    int n,a=0;
    printf("total no of element");
    scanf("%d",&n);
    int arr[n];
    printf("enter element one by one :\n");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=n-1;j++){
        if(arr[j]>7){
            a=a+1;
        }
    }printf("%d",a);
return 0;

}