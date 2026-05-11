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

void loop(struct node **top,struct node **top1,int count){
    int data;
    int i=0;
    if(count%2 == 0){
        while(i<(count/2)){
        data = pop(top);
        push(data,top1);
        i++;
        }
        return ;
    }
    while(i<(count/2)){
        data = pop(top);
        push(data,top1);
        i++;
    }
    data = pop(top);
    return ;
}

void compare(struct node **top,struct node **top1){
    while(!isEmpty(*top)){
        if (pop(top)!= pop(top1)){
            printf("not a pallindrom \n");
            return;
        }
    }
    printf("Number is a pallindrom \n");
    return;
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
    struct node *top1 = NULL;
    struct node *temp = NULL;
    int n = 0;

    push(1,&top);
    push(2,&top);
    push(1,&top);
    push(1,&top);
    push(2,&top);
    push(1,&top);

    temp = top;

    while(temp != NULL){
        temp = temp->link;
        n++;
    }
    loop(&top,&top1,n);
    compare(&top,&top1);

    return 0;
}