#include<stdio.h>
#include<string.h>

int main(){
    char str[8];//random number >=no. of elements
    //scanf("%s",str); // for only first word
    gets(str);//takes complete sentence inlcluding spaces
    printf("%s",str);// warning is generated because of gets
    return 0;
}