#include<stdio.h>
#include<string.h>

int main(){
    // char s1[]="Physics Wallah" this will be wrong 
    char* s1="Physics Wallah";// this is a read only thing // s1 is just a pointer
    char* s2;
    s2=s1;
    s2="College Wallah";//s2 is change to College Wallah
    printf("%s \n",s1);
    printf("%s \n",s2);
    return 0;
}
// s2 is deep copy of s1 