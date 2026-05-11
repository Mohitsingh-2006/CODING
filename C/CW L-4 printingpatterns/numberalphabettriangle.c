#include <stdio.h>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        if (i % 2 != 0)
        {
            for (int j = 1; j <= i; j++)
            {
                printf("%d", j);
            }
        }
        else
        {
            for (int k = 65; k <= 64 + i; k++)
            {
                char ch = (char)k;
                printf("%c", k);
            }
        }
        printf("\n");
    }
    return 0; 
}