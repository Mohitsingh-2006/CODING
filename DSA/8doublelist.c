#include<stdio.h>
#include<stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};

void add_first(struct node **head,int data){
    struct node * temp = (struct node *)malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->next = NULL;
    temp->data = data;
    *head = temp;
    return;
}

void add_end(struct node **head,int data){
    if(*head == NULL){
        return add_first(head,data);
    }
    struct node * temp = (struct node*)malloc(sizeof(struct node));
    temp->prev = NULL;
    temp->data = data;
    temp->next = NULL;
    struct node * ptr = *head;
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    ptr->next = temp;
    temp->prev = ptr;
    return ;
}

void add_beg(struct node **head,int data){
    if(*head == NULL){
        return add_first(head,data);
    }
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->prev = NULL;
    ptr->data = data;
    ptr->next = *head;
    (*head)->prev = ptr;
    *head = ptr;
    return;
}

void add_mid(struct node **head,int data,int position,int size){
    if(*head == NULL){
        return add_first(head,data);
    }
    if(position == 1){
        return add_beg(head,data);
    }
    if(position == size){
        return add_end(head,data);
    }
    if(position >size){
        fprintf(stderr,"Invalid position");
    }
    struct node *temp = NULL;
    add_first(&temp,data);
    struct node *past = *head;
    struct node *future = *head;
    while(position-1 != 1){
        past = past->next;
        position--;
    }
    future = past->next;
    past->next = temp;
    temp->prev = past;
    temp->next = future;
    future->prev = temp;
    return;
}

void delete_beg(struct node **head){
    if (head == NULL || *head == NULL) return;
    struct node *temp = *head;
    *head = (*head)->next;
    (*head)->prev = NULL;
    temp->next = NULL;
    free(temp);
    return;
}

void delete_end(struct node **head){
    if((head == NULL) || (*head == NULL)) return;
    struct node *temp1 = *head;
    struct node *temp2 = *head;
    while(temp1->next->next != NULL){
        temp1 = temp1->next;
    }
    temp2 = temp1->next;
    temp1->next = NULL;
    free(temp2);
    return ;
}

void delete_mid(struct node **head,int position){
    struct node *temp1 = *head;
    struct node *temp2 = *head;
    
    while(position-1 != 1){
        temp1 = temp1->next;
        position--;
    }
    temp2 = temp1->next;
    temp1->next = temp2->next;
    temp2->next->prev = temp1;
    free(temp2);
    return;
}

struct node *reverse(struct node *head){
    struct node *ptr1 = head;
    struct node *ptr2 = ptr1->next;

    ptr1->next = NULL;
    ptr1->prev = ptr2;

    while(ptr2 != NULL){
        ptr2->prev = ptr2->next;
        ptr2->next = ptr1;
        ptr1 = ptr2;
        ptr2 = ptr2->prev;
    }
    head = ptr1;
    return head;
}

int main(){
    struct node * head = NULL;
    
    add_first(&head,1);
    add_beg(&head,0);
    add_end(&head,111);
    add_end(&head,1111);
    add_end(&head,11111);
    add_end(&head,111111);

    int count=0;
    struct node *Node = head;
    while(Node != NULL){
        Node = Node->next;
        count++;
    }

    add_mid(&head,11,3,count);
    delete_beg(&head);
    delete_end(&head);
    delete_mid(&head,4);
    head = reverse(head);

    struct node *ptr = head;
    
    while(ptr != NULL){
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }
    return 0;
}