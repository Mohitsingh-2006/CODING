#include<stdio.h>
#include<stdlib.h>  

struct Node {
    int data;
    struct Node* next;
};

void linkedlist(struct Node* ptr){
    while (ptr != NULL){
        printf("%d \n",ptr->data);
        ptr = ptr -> next;
    }
}

struct Node* insertatfirst(struct Node *first,int data){
    struct Node* ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->next = first;
    ptr->data = data;
    return ptr;
}

struct Node* insertatindex(struct Node *first,int data,int index){
    struct Node* ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node* p = first;
    int i=0;
    while(i!=index-1){
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next=ptr;
    return first;
}

struct Node* insertatend(struct Node *first,int data){
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node* p = first;
    while(p->next != NULL){
        p = p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    ptr->data = data;
    return first;
}

int main(){
    struct Node* first;
    struct Node* second;
    struct Node* third;
    struct Node* fourth;
    first = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    first->data=1;
    first->next= second;

    second->data = 2;
    second->next = third;
    
    third->data = 3;
    third->next = fourth;
    
    fourth->data = 4;   
    fourth->next = NULL;
    
    linkedlist(first);
    printf("\n");
    first = insertatindex(first,9,2);
    linkedlist(first);
    printf("\n");
    insertatend(first,66);
    linkedlist(first);   
    return 0;
}