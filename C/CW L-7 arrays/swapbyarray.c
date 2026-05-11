#include<stdio.h>
 
void func(int x[]){
    int a;
    a=x[1];
    x[1]=x[0];
    x[0]=a;
    return;
}
int main(){
    int arr[2]={6,5};
    printf("%d %d\n",arr[0],arr[1]);
    func(arr);
    printf("%d %d\n",arr[0],arr[1]);
    return 0;
}