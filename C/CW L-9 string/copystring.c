#include<stdio.h>
#include<string.h>

int main(){
    char s1[]="Physics";
    char* s2 = s1;
    s1[0]='M';
    printf("%s",s2);//s2 is just poinitng towards s1,hence change in s1 will be the change in s2 
    return 0;
}