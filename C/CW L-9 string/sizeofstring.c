#include<stdio.h>
#include<string.h>
int main(){
    char* str="Mohit";
    int a= strlen(str);// gives visible length
    printf("%d",a);
    return 0;
    // real length is 6 (because of \0)
}