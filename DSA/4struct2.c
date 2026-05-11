#include<stdio.h>
#include<string.h>

struct data{
    char name[10];
    int x;
    double y;
};

void print(struct data *ptr){
    printf("%s %d %lf \n",ptr->name,ptr->x,ptr->y);
    return ;
}

int main(){
    struct data s1 = {"Mohit",43,43.23};
    struct data s2 = {"Rahul",89,42.3};
    print(&s1); // Effienct for passing large structures
    print(&s2);
    return 0;
}