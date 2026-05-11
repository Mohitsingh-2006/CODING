#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* link;
} *top = NULL;

int isEmpty(){
    if(top == NULL) 
        return 1;
    else
        return 0;
}

void push(int new_data){
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if(new_node == NULL){
        printf("stack overflow.");
        exit(1);
    }
    new_node->data = new_data;
    new_node->link = NULL;
    
    new_node->link = top;
    top = new_node;
    return;
}

int pop(){
    struct node *temp = top;
    if(isEmpty()){
        printf("Stack Underflow.");
        exit(1);
    }
    int data = temp->data;
    top = top->link;
    free(temp);
    return data;
}

int peek(){
    if(isEmpty()){
        printf("Stack Underflow.");
        exit(1);
    }
    return top->data;
}

void print(){
    struct node *temp = top;
    if(isEmpty()){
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
    int data,choice;

    while(1){
        printf("\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. print the top element\n");
        printf("4. printf all the elements of the stack\n");
        printf("5. Quit\n");
        printf("Please enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
            printf("Enter the element to be pushed: ");
            scanf("%d",&data);
            push(data);
            break;

            case 2:
            data = pop();
            printf("Deleted element is %d\n",data);
            break;

            case 3:
            printf("The topmost element of the stack is %d\n",peek());
            break;

            case 4:
            print();
            break;

            case 5:
            printf("The program is exited");
            exit(1);

            default:
            printf("Wrong choice \n");

        }
    }
    return 0;
}