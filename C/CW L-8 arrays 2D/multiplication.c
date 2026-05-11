#include <stdio.h>

int main()
{
    int m, q, p, n;
    printf("Enter the size of row of 1st matrix :");
    scanf("%d %d", &m, &n);
    int a[m][n];
    printf("Enter the size of row of 1st matrix :");
    scanf("%d %d", &p, &q);
    int b[p][q];
    int new[m][n];
    printf("Enter element of 1st matrix:");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d ",&a[i][j]);
        }
    }
    printf("Enter element of 2nd matrix:");
    for (int i = 0; i < p; i++)
    {
        for (int j = 0; j < q; j++)
        {
            scanf("%d ",&b[i][j]);
        }
    }
    // multipying
    if (n != p)
    {
        printf("The matrix cannot be multiplied");
    }
    else
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < q; j++)
            {
                // i row of a and j column of b
                new[i][j] = 0;
                for (int k = 0; k < n; k++)
                {
                    new[i][j] += a[i][k] * b[k][j];
                }
            }
        }
    }
    // for printing new
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < q; j++)
        {
            printf("%d ", new[i][j]);
        }
        printf("\n");
    }
    return 0;
}