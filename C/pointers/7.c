#include<stdio.h>


size_t getsize(float *ptr){
    return sizeof(*ptr); // if we return sizeof(ptr) then output will be 40 4 because ptr is a pointer
}

int main(){
    float arr[10];
    printf("%d %d",sizeof(arr),getsize(arr));
    return 0;
}