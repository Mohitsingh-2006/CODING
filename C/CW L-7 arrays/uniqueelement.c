#include <stdio.h>

int main()
{
    int f = 0;
    int arr[7] = {1, 2, 3, 4, 3, 2, 1};
    for (int i = 0; i <= 6; i++)
    {bool flag = false;
        for (int j = i+1; j <= 6; j++)
        {
            if (arr[i] == arr[j])
            {
               flag = true;
            }
        }
        if(flag == false){
            printf("%d",arr[i]);
            break; 
        }
    }
    return 0;
}