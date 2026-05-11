#include<stdio.h>
#include<stdlib.h>

struct node{
    int x;
    struct node *link;
};

int main(){
    struct node *head = (struct node *)malloc(sizeof(struct node));
    head->x = 43;
    head->link = NULL;

    struct node *current = (struct node *)malloc(sizeof(struct node));
    current->x = 89;
    current->link = NULL;
    head->link = current;

    current = (struct node *)malloc(sizeof(struct node));
    current->x = 34;
    head->link->link = current;
    printf("%d",head->link->link->x);
    
    return 0;
}