#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

void add_beg(struct node **head,int new_data){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = new_data;
    ptr->link = NULL;
    
    ptr->link = *head;
    *head = ptr;
    return ;
}
 
void add_at_end(struct node *head,int new_data){
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if(new_node == NULL){
        fprintf(stderr,"memory not allocated");
        return;
    }
    new_node->data = new_data;
    new_node->link = NULL;
    struct node *temp = head;
    while(temp->link != NULL){
        temp = temp->link;
    }
    temp->link = new_node;
    return;
}

void delete_node_end(struct node * head){\
    struct node *temp1 = head;
    struct node *temp2 = head;
    while(temp1->link->link != NULL){
        temp1 = temp1->link;
    }
    while(temp2->link != NULL){
        temp2 = temp2->link;
    }
    free(temp2);
    temp2 = NULL;
    temp1->link = NULL;
}

int main(){
    struct node *head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    head->data = 1;
    head->link = NULL;

    add_beg(&head,0);
    add_at_end(head,11);
    add_at_end(head,111);
    add_at_end(head,1111);
    add_at_end(head,11111);
    delete_node_end(head);
    struct node *ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}