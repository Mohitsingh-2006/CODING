#include<stdio.h>
#include<string.h>
// we can print array without naming it
int main(){
    //but we cannot change value of any character(when we use this notation)
    char* ptr="College Wallah";
    // int i=0;
    // while(*ptr!='\0'){
    //     printf("%c",*ptr);
    //     ptr++;
    //     i++;
    // }
    // OR we can use this
    printf("%s",ptr);
    return 0;
}
// visit screen shot after this