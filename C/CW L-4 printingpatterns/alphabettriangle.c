#include <stdio.h>

int main()
{
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4; j++)
        { int k=(i+j+60);
            char ch = (char)k;
            if ((i + j) >= 5)
            {
                printf("%c",ch);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}