#include<stdio.h>
#include<string.h>

int main(){
    char str[]="College Wallah";
    char* ptr=str;
    printf("%p \n",ptr);// print address of str[0]
    int i=0;
    while(*ptr!='\0'){
        printf("%c",*ptr);// *ptr is pointing towards values
        ptr++;// address +1 hoga
        i++;
    }
    return 0;
}