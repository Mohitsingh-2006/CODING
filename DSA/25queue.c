#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node * next;
};

int isEmpty(struct node **r){
    if(*r == NULL){
        return 1;
    }else{
        return 0;
    }
}

void enqueue(struct node **f,struct node **r,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL) {
        return;
        printf("Memory allocation failed\n");
    }
    temp->data = data;
    temp->next = NULL;
    if(*r == NULL){
        *f = temp;
        *r = temp;
    }else{
        (*r)->next = temp;
        *r = temp; 
    }
}

void dequeue(struct node **f,struct node **r){
    if(isEmpty(r)){
        printf("The queue is empty");
        exit(1);
    }
    struct node *temp = *f;
    (*f) = temp->next;
    free(temp);
    if (*f == NULL) {
        *r = NULL;
    }
}

void print(struct node **f){
    struct node *temp = *f;
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(){
    struct node *f = NULL;
    struct node *r = NULL;
    enqueue(&f,&r,32);
    enqueue(&f,&r,21);
    enqueue(&f,&r,1);
    enqueue(&f,&r,3);
    enqueue(&f,&r,99);
    dequeue(&f,&r);
    dequeue(&f,&r);
    print(&f);

}