#include<stdio.h>
int main (){
    int n;
    printf("Enter total number of element in array :");
    scanf("%d \n",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=n;j=j+2){
        arr[j]=arr[j]+10;
    }
    for(int f=1;f<=n;f+=2){
        arr[f]=2*arr[f];
    }
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}