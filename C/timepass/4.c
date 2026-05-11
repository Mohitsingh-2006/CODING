#include<stdio.h>
#include<string.h>
#include<ctype.h>
void reverse(const char * const sptr){
    if (sptr[0]=='\0') return ;
    else{
        reverse(&sptr[1]);//shifting the refernce to next letter
        putchar(sptr[0]);
    }
}

int main(){
    char sentence[100];
    gets( sentence );//scanf("%[^\n]",sentence)
    reverse(sentence);
    return 0;
}