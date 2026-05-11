#include <stdio.h>
// we are assuming that all elements are differnt
int main()
{
    int n, x, f = 0;
    printf("total number of element and enter what should be the sum of element:");
    scanf("%d %d", &n, &x);
    int arr[n];
    printf("enter elements one by one");
    for (int i = 0; i <= n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int j = 0; j <= n - 1; j++)
    {
        for (int k = j + 1; k <= n - 1; k++)
        {
            for (int s = k + 1; s <= n - 1; s++)
            {
                if (arr[j] + arr[k] + arr[s] == x)
                {
                    f++;
                }
            }
        }
    }
    printf("%d", f);
    return 0;
}