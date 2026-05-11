#include <stdio.h>

int main()
{
    int n;
    printf("enter number");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n-1;
    int a=65;
    
    for (int f = 1; f <= 2 * n - 1; f++)
    { char ch = 