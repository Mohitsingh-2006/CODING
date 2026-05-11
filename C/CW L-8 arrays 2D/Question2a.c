 #include<stdio.h>
// for m cross n matrix

 int main(){
    int n,m;
    printf("size of the matrix:");
    scanf("%d %d",&m,&n);
    int arr[m][n];
    printf("enter elements:");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int brr[n][m];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            brr[j][i]=arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            arr[i][j]=brr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    } 
 }