#include<stdio.h>
#include<ctype.h>

int main(){
    char C[] = "blue";
    char *c = "BLUE";
    printf("%d %p ",sizeof(C),&c);
    printf("%s\n%s%s\n%s%s\n\n","According to digit:",isdigit('8')?"8 is a ":"8 is not a","digit",isdigit('#')?"# is a ": "# is not a ","digit");
    printf("%d",isalnum('347'));// it will be false for decimal number
    return 0;
}