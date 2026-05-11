#include <stdio.h>

int main()
{
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 65; j <= 64+ i; j++)
        {
            char ch = (char)j;
            printf("%c", ch);
        }
        printf("\n");
    }
    return 0;
}
