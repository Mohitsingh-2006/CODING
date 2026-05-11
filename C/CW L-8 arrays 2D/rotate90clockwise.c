#include <stdio.h>
// for square matrix

int main()
{
    int n;
    printf("size of the matrix:");
    scanf("%d", &n);
    int arr[n][n];
    printf("enter elements:");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {// for taking transpose
        for (int j = 0; j <= i; j++)
        {
            //swap the values
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }   
    }
    //rotate
    for(int i=0;i<=n-1;i++){
        int j=0;
        int k=n-1;
        while(j<k){
            int temp=arr[i][j];
            arr[i][j]=arr[i][k];
            arr[i][k]=temp;
            j++;
            k--;
        }
    }
    //output
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

}