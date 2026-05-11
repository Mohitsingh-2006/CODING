#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

// void insert_node_at_end(struct node *head,int n){
//     struct node *ptr = head;
//     while(ptr != NULL){
//         ptr = ptr->link;
//     }
//     ptr = (struct node*)malloc(sizeof(struct node));
//     ptr->data = n;
//     ptr->link = NULL;
//     printf("%d",ptr->data);
//     return ;
// }

struct node *insert_node_at_end(struct node *head,int n){
    struct node *ptr = head;
    while(ptr != NULL){
        ptr = ptr->link;
    }
    ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = n;
    ptr->link = NULL;
    return ptr;
}


int main(){
    struct node *head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    head->data = 67;
    head->link = NULL;

    struct node *current = (struct node *)malloc(sizeof(struct node));
    if(current == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    current->data = 17;
    current->link = NULL;
    head->link = current;

    current = (struct node *)malloc(sizeof(struct node));
    if(current == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    current->data = 14;
    current->link = NULL;
    head->link->link = current;
    
    
    current = (struct node *)malloc(sizeof(struct node));
    if(current == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    current->data = 4654;
    current->link = NULL;
    head->link->link->link = current;

    int n;
    printf("The data you wnat to insert at the end of node \n");
    scanf("%d",&n);

   //insert_node_at_end(head,n);
   struct node *ptr = insert_node_at_end(head,n);
   printf("%d",ptr->data);
   return 0;
}