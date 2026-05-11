#include <stdio.h>

int main()
{
    int x1, x2, x3, y1, y2, y3;
    printf("Enter x1,x2,x3,y1,y2,y3 \n");
    scanf("%d", &x1);
    scanf("%d", &x2);
    scanf("%d", &x3);
    scanf("%d", &y1);
    scanf("%d", &y2);
    scanf("%d", &y3);
    int m1 = (y2 - y1) / (x2 - x1), m2 = (y3 - y1) / (x3 - x1);
    if (m1 == m2)
    {
        printf("collinaer");
    }
    else
    {
        printf("non collinear");
    }
    return 0;
}