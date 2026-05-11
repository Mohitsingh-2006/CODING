#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* link;
};

int isEmpty(struct node *top){
    if(top == NULL) 
        return 1;
    else
        return 0;
}

void push(int new_data,struct node **top){
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if(new_node == NULL){
        printf("stack overflow.");
        exit(1);
    }
    new_node->data = new_data;
    new_node->link = *top;
    *top = new_node;
    return ;
}

int pop(struct node **top){
    struct node *temp = *top;
    int val;
    if(isEmpty(*top)){
        printf("Stack Underflow.");
        exit(1);
    }
    val = temp->data;
    *top = (*top)->link;
    free(temp);
    temp = NULL;
    return val;
}

int peek(struct node *top){
    if(isEmpty(top)){
        printf("Stack Underflow.");
        exit(1);
    }
    return top->data;
}

void loop(struct node **top,struct node **top1){
    int data;
    while(!isEmpty(*top)){
        data = pop(top);
        push(data,top1);
    }
}

void reverse(struct node **top){
    struct node *top1 = NULL;
    struct node *top2 = NULL;
    loop(top,&top1);
    loop(&top1,&top2);
    loop(&top2,top);
}

void print(struct node *top){
    struct node *temp = top;
    if(isEmpty(top)){
        printf("Stack Underflow.");
        exit(1);
    }
    printf("The stack element are: ");
    while(temp){
        printf("%d ",temp->data);
        temp = temp->link;
    }
    printf("\n");
}

int main(){
    struct node *top = NULL;
    
    push(1,&top);
    push(2,&top);
    push(3,&top);

    reverse(&top);
    print(top);
    
    return 0;
}