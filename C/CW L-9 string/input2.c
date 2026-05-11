#include<stdio.h>
#include<string.h>
// puts also changes
int main(){
    char str[13];
    puts("Enter a string :");//puts is equalvalent to printf
    scanf("%[^\n]s",str);//using gets will create error,thats why we are using scanf
    puts("the reverse is :");//puts is equalvalent to printf
    puts(str);//print array
    return 0;
}