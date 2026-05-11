#include<stdio.h>
#include<ctype.h>

void converttouppercase(char *sPtr){
    while(*sPtr!='\0'){
        *sPtr=toupper(*sPtr);
          sPtr++;
    }
}

int main(){
    char str[]="roBot 2.0";
    printf("%s \n",str);
    converttouppercase(str);
    printf("%s",str);
return 0;   
}