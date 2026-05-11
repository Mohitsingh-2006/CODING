#include<stdio.h>
void greet(){
    printf("Good morning\n");
    printf("How are you \n");
    return;
}
int main(){
    greet();//calling a function
    greet();
    greet();
    return 0;
}