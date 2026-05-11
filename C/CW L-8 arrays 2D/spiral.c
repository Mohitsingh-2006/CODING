#include<stdio.h>

void displayBits(unsigned a){
    unsigned c;
    unsigned displayMask = 1<<31;
    printf("%10u = ",a);
    for(c=1;c<=32;c++){
        putchar(a & displayMask ? '1':'0');
        a <<=1;
        if(c%8 == 0){ printf(" ");}
    }
}

int main(){
    unsigned x;
    scanf("%u",&x);
    displayBits(x);
    return 0;
}