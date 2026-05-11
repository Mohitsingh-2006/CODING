#include <stdio.h>

int maze(int cr, int cc, int er, int ec)
{
    int rightways = 0;
    int downways = 0;
    if (cr == er && cc == ec)
        return 1;
    if (cr == er)
    { // only rightwayscall
        rightways += maze(cr, cc + 1, er, ec);
    }
    if (cc == ec)
    { // only downwayscall
        downways += maze(cr + 1, cc, er, ec);
    }
    if (cr < er && cc < ec)
    {
        rightways += maze(cr, cc + 1, er, ec);
        downways += maze(cr + 1, cc, er, ec);
    }
    int totalways = rightways + downways;
    return totalways;
}
int main()
{
    int n, m;
    printf("enter rows and column of maze :");
    scanf("%d %d", &n, &m);
    int x = maze(1, 1, n, m);
    printf("%d", x);
    return 0;
}