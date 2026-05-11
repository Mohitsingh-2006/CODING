#include <stdio.h>
// for square matrix
void swap(int* x,int* y){
    int temp;
    temp = *x;
    *x=*y;
    *y=temp;
return;
}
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
    {
        for (int j = 0; j <= i; j++)
        {
            swap(&arr[i][j],&arr[j][i]);
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

}