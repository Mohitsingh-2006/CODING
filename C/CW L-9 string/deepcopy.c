#include<stdio.h>
#include<string.h>

int main(){
    char s1[]="Physics Wallah";
    int size=0;
    int i=0;
    while (s1[i]!='\0'){
        size++;
        i++;
    }
    printf("%d \n",size);
   
    char s2[size];
    for(int i=0;i<=size-1;i++){
        s2[i]=s1[i];
    }
    for(int i=0;i<=size-1;i++){
        printf("%c",s2[i]);
    }
    return 0;
}
// s2 is deep copy of s1 