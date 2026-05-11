#include <stdio.h>

int main()
{
    int n;
    printf("enter number");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n-1;
    int a=65;
     char ch = (char)a;
    for (int f = 1; f <= 2 * n - 1; f++)
    { 
        printf("%c",ch);
         ch++;
       
    }
    printf("\n");
    for (int i = 1; i <= n; i++)
    {
        char ch = (char)65;
        for (int j = 1; j <= nst; j++)
        {
            printf("%c",ch);
            ch++;
        }
        for (int k = 1; k <= nsp; k++)
        {
            printf(" ");
            ch++;
        }
        for (int j = 1; j <= nst; j++)
        {
            printf("%c",ch);
            ch++;
        }
        nst--;
        nsp += 2;
        printf("\n");
    }
    return 0;
}