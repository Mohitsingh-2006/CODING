#include <stdio.h>

int maze(int n, int m)
{
    int rightways = 0;
    int downways = 0;
    if (n == 1 && m == 1)
        return 1;
    if (n == 1)
    { // only rightwayscall
        rightways += maze(n,m-1);
    }
    if (m == 1)
    { // only downwayscall
        downways += maze(n-1,m);
    }
    if (n>1  && m>1)
    {
        rightways += maze(n,m-1);
        downways += maze(n-1,m);
    }
    int totalways = rightways + downways;
    return totalways;
}
int main()
{
    int n, m;
    printf("enter rows and column of maze :");
    scanf("%d %d", &n, &m);
    int x = maze(n, m);
    printf("%d", x);
    return 0;
}