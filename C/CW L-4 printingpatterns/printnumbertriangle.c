#include <stdio.h>

int main()
{
    int n;
    printf("enter rows");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", 2*j-1);
        }
        printf("\n");
    }
    return 0;
}
