#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *link;
};

struct node *insert_node_at_some_point(struct node *head,int position,int data_insert){
    int count = 1;
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return NULL;
    }
    new_node->data = data_insert;
    new_node->link = NULL;
    if (position == 1) {
        new_node->link = head;
        return new_node;
    }

    struct node *prev = head;
    int i;
    for (i = 1; i < position-1 && prev != NULL; i++) {
        prev = prev->link;
    }
    if (prev == NULL) {
        fprintf(stderr,"Invalid positon");
        return NULL;
    }
    new_node->link = prev->link;
    prev->link = new_node;
    return head;
}

struct node * add_beg(struct node *head,int new_data){
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = new_data;
    ptr->link = NULL;
    
    ptr->link = head;
    head = ptr;
    return head;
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

struct node * sort_list(struct node *head,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp = head;
    if(head == NULL || data < head->data){
        head = add_beg(head,data);
        return head;
    }
    int position = 1;
    position++;
    while(temp->link != NULL && temp->link->data < data){
        position++;
        temp = temp->link;
    }
    head = insert_node_at_some_point(head,position,data);
    return head;
}

int main(){
    struct node *head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL){
        fprintf(stderr,"Memory not allocated");
        return 1;
    }
    head->data = 1;
    head->link = NULL;

    head = add_beg(head,0);
    add_at_end(head,11);
    add_at_end(head,111);
    add_at_end(head,1111);
    add_at_end(head,11111);
    head = insert_node_at_some_point(head,4,22);

    int n;
    printf("The data you want to insert :");
    scanf("%d",&n);
    head = sort_list(head,n);

    struct node *ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}