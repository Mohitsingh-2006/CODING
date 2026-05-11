#include <stdio.h>

int main()
{
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4 - i; j++)
        {
            printf(" ");
        }
        int a = 65;
        char ch = (char)a; 
        for (int k = 1; k <= i; k++)
        {
            printf("%c", ch);
            ch++;
        }
        int f = i + 63;
        char CH = (char)f;
        for (int l = 1; l <= i - 1; l++)
        {
            printf("%c", CH);
            CH--;
        }
        printf("\n");
    }
    return 0;
}