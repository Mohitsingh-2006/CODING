#include<stdio.h>

int main(){
    char s[80];
    int x;
    double y;
    printf("ENter two numbers :");
    scanf("%d%lf",&x,&y);
    sprintf(s,"integer:%d\ndouble:%.0lf",x,y); //x and y are stored in s
    printf("%s\n%s\n","The formatted output stored in array s is :",s);
    return 0;
}