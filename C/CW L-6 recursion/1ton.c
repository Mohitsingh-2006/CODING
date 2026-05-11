#include <stdio.h>

void func(int a, int k)
{
    a++;
    printf("%d ", a);
    if (a == k)
        return;
    func(a, k);
}

int main()
{
    int n;
    printf("final digit :");
    scanf("%d", &n);
    func(0, n);
}