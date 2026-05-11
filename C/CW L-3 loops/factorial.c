#include <stdio.h>

int main()
{
    int n;
    int factorial = 1;
    printf("Enter a number :");
    scanf("%d", &n);
    if(n==0) printf("1");
    for (int i = 1; i <= n; i++)
    {
        factorial = factorial * i;
        printf("%d \n", factorial);
    }
    return 0;
}