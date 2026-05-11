#include<stdio.h>

int main(){
    char arr[]="Hello Bro";//automatically one \0 will be in the end(for this method only)
    int i=0;// size of string is 5+1+3+1
    while(arr[i]!='\0'){
        printf("%c ",arr[i]);
        i++;
    }
    return 0;
}