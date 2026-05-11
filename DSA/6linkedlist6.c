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

    int n;
    printf("The data you want to insert :");
    scanf("%d",&n);
    int position;
    printf("Enter position of linked list :");
    scanf("%d",&position);

    head = insert_node_at_some_point(head,position,n);
    struct node *ptr = head;
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->link;
    }

    return 0;
}