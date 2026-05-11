#include <stdio.h>

int main()
{
    int n;
    printf("enter number");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n-1;
    int z=1;
    for (int f = 1; f <= 2 * n - 1; f++)
    {
        printf("%d",z);
        z++;
    }
    printf("\n");
    for (int i = 1; i <= n; i++)
    {int a=1;
        for (int j = 1; j <= nst; j++)
        {
            printf("%d",a);
            a++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
            a++;
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("%d",a);
            a++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
    return 0;
}