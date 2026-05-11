#include<stdio.h>
#include<stdlib.h>

#define MAX 500

int stack_array[MAX];
int top = -1;

int isFull(){
    if(top == MAX-1){
        return 1;
    }
    else{
        return 0;
    }
}

int isEmpty(){
    if(top == -1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(int data){
    if(isFull()){
        printf("stack overflow");
        exit(1);
    }
    top += 1;
    for(int i=top;i>0;i--){
        stack_array[i] = stack_array[i-1];
    }
    stack_array[0] = data;
}

int pop(){
    if(isEmpty()){
        printf("stack underflow");
        exit(1);
    }
    int value = stack_array[0];
    for(int i=0;i<top;i++){
        stack_array[i] = stack_array[i+1];
    }
    top -= 1;
    return value;
}

int main(){
    int number;
    printf("Enter number :");
    scanf("%d",&number);

    int reminder = 0;
    while(number != 0){
        reminder = number%2;
        if(reminder == 1){
            push(1);
        } 
        else{
            push(0);
        }
        number = number/2;
    }
    while(!isEmpty()){
        printf("%d",pop());
    }
    return 0;
}