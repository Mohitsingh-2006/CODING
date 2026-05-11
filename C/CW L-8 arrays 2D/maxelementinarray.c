#include<stdio.h>

int main(){
    int max,a,b;
    int m,n;
    printf("The size of matrix is :");
    scanf("%d %d",&m,&n);
    int arr[m][n];
     for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
           scanf("%d",&arr[i][j]);
            }
        
    }
    max=arr[0][0];
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            if (arr[i][j]>=max){
                max=arr[i][j];
                a=i;b=j;
            }
        }
    }
    printf(" The maximum elemnt is %d its index %d and %d",max,a,b);
    return 0;
}