#include<stdio.h>
#include<stdlib.h>

struct Point{
    int x;int y;
};

struct Point *func(int a,int b){
    struct Point *ptr = (struct Point *)malloc(sizeof(struct Point));
    ptr->x = a;
    ptr->y = a+b;
    return ptr; 
}
void print (struct Point *p){
    printf("%d %d \n",p->x,p->y);
    return ;
}

int main(){
    struct Point *ptr1;
    struct Point *ptr2;
    ptr1 = func(32,23);
    ptr2 = func(23,99);
    print(ptr1);
    print(ptr2);
    free(ptr1);
    free(ptr2);
    ptr1 = NULL;
    ptr2 = NULL;
    return 0;

}