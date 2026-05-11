#include <stdio.h>

int main()
{
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4 - i; j++)
        {
            printf(" ");
        }
        int a = 1;
        for (int k = 1; k <= i; k++)
        {
            printf("%d", a);
            a++;
        }
        int f = i-1;
        for (int l = 1; l <= i - 1; l++)
        {
            printf("%d", f);
            f--;
        }
        printf("\n");
    }
    return 0;
}