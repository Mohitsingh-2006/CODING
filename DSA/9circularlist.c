#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node * next;
};

struct node * first_cl(int data){
    struct node * temp = (struct node *)malloc(sizeof(struct node ));
    temp->data = data;
    temp->next = temp;
    return temp;
}

struct node *add_beg(struct node *tail,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = tail->next;
    tail->next = temp;
    return tail;
}

struct node *add_end(struct node *tail,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = tail->next;
    tail->next = temp;
    tail = tail->next;
    return tail;
}

struct node * insert_position(struct node *tail,int data,int position){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    struct node *temp1 = tail;
    struct node *temp2 = tail;
    while(position != 1){
        temp1 = temp1->next;
        position--;
    }
    temp2 = temp1->next;
    temp1->next = temp;
    temp->next = temp2;
    return tail;
}

struct node * delete_beg(struct node * tail){
    struct node *temp = tail;
    temp = temp->next;
    tail->next = temp->next;
    free(temp);
    temp = NULL;
    return tail;
}

struct node * delete_end(struct node * tail){
    struct node * temp = tail;
    while(temp->next != tail){
        temp = temp->next;
    }
    temp->next = tail->next;
    free(tail);
    tail = temp;
    return tail;
}

struct node * delete_intermediate(struct node *tail,int position){
    struct node *temp1 = tail;
    struct node *temp2 = tail;
    while(position != 1){
        temp1 = temp1->next;
        position--;
    }
    temp2 = temp1->next;
    temp1->next = temp2->next;
    free(temp2);
    temp2 = NULL;
    return tail;
}

void print(struct node ** tail){
    struct node * temp = (*tail)->next;
    do{
        printf("%d ",temp->data);
        temp = temp->next;
    } while (temp != (*tail)->next);
    printf("\n");
    return ;
}

void count(struct node *tail){
    int n=0;
    struct node *temp = tail;
    do
    {
        temp = temp->next;
        n++;
    } while (temp != tail);
    printf("%d",n);
}

int main (){
    struct node * tail;
    
    tail = first_cl(11111);
    tail = add_beg(tail,1111);
    tail = add_beg(tail,11); 
    tail = add_beg(tail,1);
    tail = add_end(tail,111111);
    tail = add_end(tail,1111111);
    tail = insert_position(tail,111,3);
    tail = delete_beg(tail);
    tail = delete_end(tail);
    tail = delete_intermediate(tail,3);

    print(&tail);
    count(tail);
    return 0;
}