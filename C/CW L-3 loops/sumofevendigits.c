#include <stdio.h>

int main()
{
    int n;
    int sum = 0;
    printf("Enter a number");
    scanf("%d", &n);
    while (n % 10 != 0)
    {
        if (n % 2 == 0)
        {
            sum = sum + n % 10;
            n = n / 10;
        }else{
            continue;
        }
    }
    printf("%d", sum);
    return 0;
}