#include<stdio.h>
int main (){
    int n,s1=0,s2=0;
    printf("Enter total number of element in array :");
    scanf("%d \n",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<=n;j=j+2){
        s1=s1+arr[j];
    }
    for(int f=1;f<=n;f+=2){
        s2=s2+arr[f];
    }
    printf("diff of even - odd is %d ",s1-s2);
    return 0;
}