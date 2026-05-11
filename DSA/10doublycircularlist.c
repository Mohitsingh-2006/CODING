#include<stdio.h>
#include<stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};

void first_element(struct node **tail,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if(temp == NULL){
        fprintf(stderr,"memory not allocated\n");
        return;
    }
    temp->prev = temp;
    temp->data = data;
    temp->next = temp;
    *tail = temp;
    return;
}

void add_beg(struct node **tail,int data){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    if(temp == NULL){
        fprintf(stderr,"memory not allocated");
        return;
    }
    temp->prev = (*tail)->next;
    temp->data = data;
    temp->next =  (*tail)->next;

    (*tail)->next = temp;
    (*tail)->prev = temp;
    return;
}

void add_end(struct node **tail,int data){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    if(temp == NULL){
        fprintf(stderr,"memory not allocated");
        return;
    }
    temp->prev = (*tail)->next;
    temp->data = data;
    temp->next =  (*tail)->next;

    (*tail)->next = temp;
    (*tail)->prev = temp;
    *tail = (*tail)->next;
    return ;
}

void add_position(struct node **tail,int data,int position){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    if(temp == NULL){
        fprintf(stderr,"memory not allocated");
        return;
    }
    temp->prev = temp;
    temp->data = data;
    temp->next = temp;

    struct node *temp1 = *tail;
    struct node *temp2 = *tail;
    while(position != 1){
        temp1 = temp1->next;
        position--; 
    }

    temp2 = temp1->next;
    temp1->next = temp;
    temp->prev = temp1;
    temp->next = temp2;
    temp2->prev = temp;
    return;
}

void print(struct node ** tail){
    struct node * temp = (*tail)->next;
    do
    {
        printf("%d ",temp->data);
        temp = temp->next;
    } while (temp != (*tail)->next);
    return;   
}

int main(){
    struct node *tail;

    first_element(&tail,0);
    add_beg(&tail,1);
    add_beg(&tail,11);
    add_end(&tail,111);
    add_end(&tail,11111);
    add_position(&tail,1111,3);
    
    print(&tail);
    return 0;
}