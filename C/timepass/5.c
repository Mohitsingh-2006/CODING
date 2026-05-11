#include<stdio.h>
#include<string.h>

int main(){
    char c;
    char sentence[100];
    int i=0;
    puts("Enter a line of text :");
    while((c=getchar() )!='\n'){
        sentence[i++] = c;
    }
    sentence[i]='\0';
    puts("the line entered was:");
    puts(sentence);
    return 0;
}