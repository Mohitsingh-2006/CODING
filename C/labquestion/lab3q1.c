#include <stdio.h>

int main()
{
    int x, y, z;
    scanf("%d %d %d", &x, &y, &z);
    if (x % 2 == 0 && y % 2 == 0 && z % 2 == 0)
    {
        printf("All number are even \n");
        if (x > y && x > z)
        {
            printf("x is the largest number");
            if (x + y == z || y + z == x || z + x == y)
            {
                printf("The sum condition is met");
            }
            else
            {
                printf("The sum condition is not meet");
            }
            else
            {
                printf("x is not the largest number");
            }
        }
        else
        {
            printf("all are not even");
        }
        return 0;
    }
}
