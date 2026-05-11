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
        for (int k = 1; k <= (2 * i - 1); k++)
        { 
            printf("%d", a);
            a = a + 1;
        }
        printf("\n");
    }
    return 0;
}