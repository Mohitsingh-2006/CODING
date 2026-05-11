#include <stdio.h>

int main()
{
    int n;
    printf("enter number :");
    scanf("%d", &n);
    int r = 0;
    int a=n;
    while (a % 10 != 0)

    {
        r = r * 10;
        r = r + a % 10;
        a = a / 10;
    }
    printf("%d", n + r);
    return 0;
}