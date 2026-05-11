#include <stdio.h>

int main()
{
    int n;
    printf("Enter number");
    scanf("%d", &n);
    int a = 0;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            a = 1;
            break;
        }
    }if(n==1) printf("1 is neither prime not composite");
    if (a == 0)
    {
        printf("prime");
    }
    else
    {
        printf("composite");
    }return 0;
}