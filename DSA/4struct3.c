#include<stdio.h>

struct info{
    int x; int y;
};

struct info edit(struct info *p){
    p->x = p->x + 5 ;
    p->y += 2;
    return *p;
}
void print(struct info *p){
    printf("%d %d \n",p->x,p->y);
    return; 
}

int main(){
    struct info student1 = {53,32};
    struct info student2 = {32,42};
    student1 = edit(&student1);
    print(&student1);
    print(&student2);
return 0;
}