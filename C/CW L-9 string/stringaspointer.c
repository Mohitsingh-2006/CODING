#include<stdio.h>
#include<string.h>

int main(){
    char str[]="Hello bro";
    // char *ptr=&str[0];
    // printf("%p \n",ptr);
    printf("%p\n",&str[0]);//first element address
    printf("%p",str);//array's address
    return 0;
}