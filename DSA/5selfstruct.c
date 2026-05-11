#include<stdio.h>

struct code{
    int i;
    char c;
    struct code *ptr;
};


int main(){
    struct code var1;
    struct code var2;

    var1.i = 3;
    var1.c = 'M';
    var1.ptr = NULL;

    var2.i = 5;
    var2.c = 'R';
    var2.ptr = NULL;

    var1.ptr = &var2;
    printf("%d %c",var1.ptr->i,var1.ptr->c);
    return 0; 
}