#include <stdio.h>
#include<math.h>

int main()
{
    int n, sum = 0;
    printf("Enter number :");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        sum = sum + pow(-1, i+1)*(i);
    }
    printf("%d", sum);
    return 0;
}