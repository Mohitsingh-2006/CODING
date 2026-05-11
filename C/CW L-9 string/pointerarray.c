#include<stdio.h>

int main(){
    char arr[]="Hello Bro";
    int i=0;
    int j=0;
    while(arr[i]!='\0'){
        printf("%c ",i[arr]);//same as arr[i];
        i++;
    }
    printf("\n");
    while(arr[j]!='\0'){
        printf("%c ",*(arr + j));//same as arr[i];
        j++;
    }
    
    return 0;
}