#include <stdio.h>
// arr[2][3]={{1,2,3},{4,5,6}}
// arr[][3]={{1,2,3},{4,5,6}} both are same
// arr[2][3]={1,2,3,4,5,6}

int main(){
    int n,m;
    printf("Enter the size of the matrix :");
    scanf("%d %d",&m,&n);
    int arr[m][n];// m->rows,n->columns
    for(int i=0;i<=m-1;i++){
        printf("Element of %d row:",i);
        for(int j=0;j<=n-1;j++){ 
            scanf("%d ",&arr[i][j]);
        }
    }
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }return 0;
}
