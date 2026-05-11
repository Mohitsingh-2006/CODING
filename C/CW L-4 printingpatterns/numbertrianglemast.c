#include <stdio.h>

int main()
{
    for (int i = 1; i <= 4; i++)
    {
        if (i == 1)
        {
            for (int j = 1; j <= 7; j++)
            {
                printf("*");
            }
        }
        else
        {
            for (int j = 1; j <= 5 - i; j++)
            {
                printf("*");
            }

            for (int k = 1; k <= (2 * i - 3); k++)
            {
                printf(" ");
            }
            for (int f = 1; f <= (5 - i);f++)
            {
                printf("*");
            }
        }printf("\n");
    }return 0;
}