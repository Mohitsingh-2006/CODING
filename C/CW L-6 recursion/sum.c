#include <stdio.h>

void sum(int a, int x)
{
    if (x == 0)
    {
        printf("%d", a);
        return;
    }
    sum(a + x, x - 1);
    return;
}
int main()
{
    int n;
    printf("Enter number :");
    scanf("%d", &n);
    sum(0, n);
    return 0;
}