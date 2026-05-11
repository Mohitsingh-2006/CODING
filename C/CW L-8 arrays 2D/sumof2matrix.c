#include<stdio.h>

int main(){
    int arr[2][3]={{1,2,3},{4,5,6}};
    int brr[2][3]={{6,5,4},{3,2,1}};
    for(int i=0;i<=1;i++){
        for(int j=0;j<=2;j++){
            printf("%d ",arr[i][j] + brr[i][j]);
        }
        printf("\n");
    }
    return 0;
}