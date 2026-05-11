#include<stdio.h>
//exception in array
//array pass by refernce in c language 
void func(int arr[]){
    arr[2] = 9;
}
int main(){
    int arr[5]={2,3,4,6,5};
    printf("%d\n",arr[2]);
    func(arr);
    printf("%d\n",arr[2]);
    return 0;
}