#include <stdio.h>

int main()
{
    int f = 0;
    int arr[7] = {1, 2, 3, 4, 3, 2, 1};
    for (int i = 0; i <= 3; i++)
    {
       if(arr[i]=arr[6-i]){
        f++;
       }
    }
    if (f == 4)
    {
        printf("yes");
    }
    else{
        printf("No");
    }
    return 0;
}