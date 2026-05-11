#include<stdio.h>

int main(){
    char ch='\0';//null character
    int b=(int)ch;
    printf("%d \n",b);
    int x=0;
    char a = (char)x;
    printf("%d \n",ch);
    printf("%c",a);// it is not printable
    return 0;
}