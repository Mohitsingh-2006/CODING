#include<stdio.h>
#include<string.h>

struct data{
    char name[10];
    int x;
    double y;
};

void print(struct data s){
    printf("%s %d %lf \n",s.name,s.x,s.y);
    return ;
}

int main(){
    struct data s1 = {"Mohit",43,43.23};// NOTE we are using " instead of ' .As string in this is treated as a multi- character constant 
    struct data s2 = {"Rahul",89,42.3};
    print(s1);
    print(s2);
    return 0;
}