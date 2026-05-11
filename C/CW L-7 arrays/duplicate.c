#include <stdio.h>

int main()

{
    int f = 0;
    int arr[7] = {6, 2, 1, 6, 5, 6, 7};
    for (int i = 0; i <= 6; i++)
    {
        for (int j = i + 1; j <= 6; j++)
        {
            if (j != i && arr[i] == arr[j])
            {
                printf("the duplicate element is %d ", arr[i]);
                f++;
                break;
            }
        }
        if (f != 0)
            break;
    }
}