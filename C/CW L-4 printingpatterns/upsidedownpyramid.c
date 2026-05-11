#include <stdio.h>

int main()
{//maximum 8 rows can ne print here,because it depend on the value of nst
    int n;
    int nst = 15;
    printf("Enter no. of rows");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i-1; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("*");
        }
        nst = nst - 2;
        printf("\n");
    }
    return 0;
}