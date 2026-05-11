#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void linkedlist(struct Node* ptr){
    while(ptr != NULL){
        printf("%d \n",ptr->data);
        ptr = ptr->next;
    }
}

deletenode(struct Node* first,int index){
    struct Node* first = (struct Node*)malloc(sizeof(struct Node));
    int i=0;
    struct Node* p = first;
    while(i!=index-1){
        p = p->next;
        i++;
    }
    struct Node* q = p->next;
    q = q-

}

int main(){
    struct Node* first = (struct Node*)malloc(sizeof(struct Node));
    struct Node* second = (struct Node*)malloc(sizeof(struct Node));
    struct Node* third = (struct Node*)malloc(sizeof(struct Node));
    struct Node* forth = (struct Node*)malloc(sizeof(struct Node));
    first->data = 37
    first->next = second;

    second->data = 45;
    second->next = third;

    third->data = 5;
    third->next = forth;

    forth->data = 15;
    forth->next = NULL;

    deletenote(first,2);

    return 0;
}