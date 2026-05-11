#include <stdio.h>
void rotate(int x[], int *a, int *b)
{
    int temp;
    for (int i = 0, j = *a - 1; i < j; i++, j--)
    {
        temp = x[i];
        x[i] = x[j];
        x[j] = temp;
    }
    for (int i = 0, j = *b - 1; i < j; i++, j--)
    {
        temp = x[i];
        x[i] = x[j];
        x[j] = temp;
    }
    for (int i = *b, j = *a - 1; i < j; i++, j--)
    {
        temp = x[i];
        x[i] = x[j];
        x[j] = temp;
    }
    return;
}
int main()
{
    int n, k;
    printf("Enter no. of element in array:");
    scanf("%d", &n);
    int arr[n];
    printf("Enter value of element one-by-one: \n");
    for (int i = 0; i <= n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter no. of rotation:");
    scanf("%d", &k);
    if (k > n)
        k = k % n;
    rotate(arr, &n, &k);
    for (int i = 0; i <= n - 1; i++)
    {
        printf("%d", arr[i]);
    }
    return 0;
}