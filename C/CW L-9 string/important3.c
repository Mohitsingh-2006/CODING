#include<stdio.h>
#include<string.h>

int main(){
    char str[]="College wallah";
    char* p= str;
    *p='X';
    printf("%s",str);
    return 0;
}
// visit screenshots