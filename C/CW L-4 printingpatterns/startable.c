#include <stdio.h>

int main()
{
    int n;
    printf("Enter number");
    scanf("%d", &n);
    int nst = n, nsp = 1;
    for (int f = 1; f <= 2 * n - 1; f++)
    {
        printf("*");
    }
    printf("\n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < nst; j++)
        {
            printf("*");
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
        }
        for (int j = 1; j < nst; j++)
        {
            printf("*");
        }
        printf("\n");
        nst--;
        nsp += 2;
    }
    return 0;
}