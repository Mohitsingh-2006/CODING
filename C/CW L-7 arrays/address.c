#include <stdio.h>

int main()
{
    int arr[5] = {3, 2, 8, 5, 6}; // we can find address of differnt element of array
    for (int j = 0; j <= 4; j++)// difference in addresses will by four 
    {
        printf("%p \n", &arr[j]);
    }
    return 0;
}