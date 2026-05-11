#include <stdio.h>

int main()
{
    int n, a = 0;
    printf("Enter number :");
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            printf("composite number");
            a++;
            break;
        }
    }
    if (a == 0)
    {
        printf("prime");
    }

    return 0;
}