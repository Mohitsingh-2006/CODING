#include<stdio.h>
#include<stdlib.h>

struct node{
    int x;
    struct node *link;
};

void count_nodes(struct node *head){
    int count = 0;
    if(head == NULL){
        printf("The list is empty");
        return;
    }
    struct node *ptr = head;
    while(ptr != NULL){
        count++;
        printf("%d ", ptr->x);
        ptr = ptr->link;
    }
    printf("\nThe total number of nodes is %d",count);
    return;
}

int main(){
    struct node *head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL){
        printf("Memory not allocated\n");
        return 1;
    }
    head->x = 43;
    head->link = NULL;

    struct node *current = (struct node *)malloc(sizeof(struct node));
    if(current == NULL){
        printf("Memory not allocated\n");
        return 1;
    }
    current->x = 89;
    current->link = NULL;
    head->link = current;

    current = (struct node *)malloc(sizeof(struct node));
    if(current == NULL){
        printf("Memory not allocated\n");
        return 1;
    }
    current->x = 34;
    current->link = NULL;
    head->link->link = current;
    printf("%d \n",head->link->link->x);
    
    count_nodes(head);
    return 0;
}