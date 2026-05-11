#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define MAX 200

char stack[MAX];
char infix[MAX],postfix[MAX];
int top = -1;

int isEmpty(){
    if(top == -1)
        return 1;
    else 
        return 0;
}

int isFull(){
    if(top == MAX-1){
        return 1;
    }else{
        return 0;
    }
}

int space(char c){
    if(c == ' ' || c == '\t')
        return 1;
    else 
        return 0;
}


void push(char c){
    if(isFull()){
        printf("Stack Overflow\n");
        exit(1);
    }
    top++;
    stack[top] = c;
}

char pop(){
    char c;
    if(isEmpty()){
        printf("Stack Underflow\n");
        exit(1);
    }
    c = stack[top];
    top = top -1;
    return c;
}

int precedence(char symbol){
    switch(symbol){
        case '^':
        return 3;
        case '/':
        case '*':
        return 2;
        case '+':
        case '-':
        return 1;
        default:
        return 0;
    }
}

void infixtopos(){
    int i,j =0;
    char symbol,next;
    for (i=0;i<strlen(infix);i++){
        symbol = infix[i];
        if(!space(symbol)){
            switch(symbol){
                case '(':
                push(symbol);
                break;
                case ')':
                while((next = pop()) != '(')
                    postfix[j++] = next;
                break;
                case '+':
                case '-':
                case '*':
                case '/':
                case '^':
                while(!isEmpty() && precedence(stack[top]) >= precedence(symbol))
                postfix[j++] = pop();
                push(symbol);break;
                default:
                postfix[j++] = symbol;
            }
        }
    }
    while(!isEmpty())
        postfix[j++] = pop();
    postfix[j] = '\0';
}

void print(){
    printf("The postfix expression is : ");
    int i=0;
    while(postfix[i]){
        printf("%c",postfix[i++]);
    }
    printf("\n");
}


int main(){
    printf("Enter the expression :");
    fgets(infix, MAX, stdin);
    infixtopos();
    print();
    return 0;
}