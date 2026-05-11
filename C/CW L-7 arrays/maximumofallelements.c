#include <stdio.h>

int main()
{
    int n;
    printf("no of element");
    scanf("%d", &n);
    int arr[n];
    int max=arr[0];
    for (int i = 0; i <= n - 1; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int j=1;j<=n-1;j++){// anyone of 1 and 0 can be written 
        if(arr[j]>max){
            max=arr[j];
        }
    }
    printf("%d",max);
    return 0;
}