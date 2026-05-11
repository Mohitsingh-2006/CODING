#include<stdio.h>
#include<limits.h>
//finding row with max sum
int main(){
    int a;
    int n,m;
    printf("Enter the size of the matrix :");
     scanf("%d %d",&m,&n);
    int arr[m][n];
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max=INT_MIN;
    int sum1=0;
    for(int i=0;i<=1;i++){
        for(int j=0;j<=3;j++){
            sum1=sum1+arr[i][j];
        }
        if(sum1 > max){
            max =sum1;
            a=i;
        }
    }
    printf("%d %d",max,a);
    return 0;
}