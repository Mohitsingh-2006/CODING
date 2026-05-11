#include<stdio.h>
#include<string.h>


int main(){
    char x[50];
    scanf("%[^\n]s",x);
    printf("%d",strlen(x));     
    return 0;
}