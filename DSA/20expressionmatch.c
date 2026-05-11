#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100

int top = -1;

struct node {
    char data;
    struct node* link;
};

int isEmpty(struct node *top1){
    if(top1 == NULL) 
        return 1;
    else
        return 0;
}

void push(char new_data,struct node **top1){
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    if(new_node == NULL){
        printf("stack overflow.");
        exit(1);
    }
    new_node->data = new_data;
    new_node->link = *top1;
    *top1 = new_node;
    top++;
    return ;
}

char pop(struct node **top1){
    struct node *temp = *top1;
    if(isEmpty(*top1)){
        printf("Right brackets are more or wrong exp.");
        exit(1);
    }
    char temp1 = (*top1)->data;
    *top1 = (*top1)->link;
    free(temp);
    temp = NULL;
    top--;
    return temp1;
}

int main(){
    char expr[MAX];
    printf("Enter the expression :");
    fgets(expr, MAX, stdin);

    struct node *head = NULL;

    int i = 0;
    char temp = '0';
    while(expr[i] != '\0'){
        if(expr[i] == '(' || expr[i] == '<' || expr[i] == '{' || expr[i] == '['){
            push(expr[i],&head);
            temp = expr[i];
        }
        else if (expr[i]==')' || expr[i]=='>' || expr[i]=='}' || expr[i]==']') {
        char open = pop(&head);
        if ((expr[i] == ')' && open != '(') ||
            (expr[i] == '>' && open != '<') ||
            (expr[i] == '}' && open != '{') ||
            (expr[i] == ']' && open != '[')) {
            printf("Brackets mismatched: saw %c but expected matching for %c\n", expr[i], open);
            exit(1);
        }
    }
        i++;
    }
    if(top == -1){
        printf("The expression entered is correct");
    }else if(top > -1){
        printf("left Brackets are more");
    }
    return 0;
}