#include<stdio.h>
#include<stdlib.h>

#define MAX 1000

int stack_arr[MAX];
int first = -1;

int isFull(){
    if(first == MAX-1){
        return 1;
    }else{
        return 0;
    }
}

int isEmpty(){
    if(first == -1){
        return 1;
    }else{
        return 0;
    }
}

void push(int data){
    int i;
    if(isFull()){
        printf("Stack Overflow\n");
        exit(1);
    }
    first += 1;
    for(i=first;i>0;i--){
        stack_arr[i] = stack_arr[i-1];
    }
    stack_arr[0] = data;
}

int pop(){
    int i ,value;
    if(isEmpty()){
        printf("Stack underflow\n");
        exit(1);
    }
    value = stack_arr[0];
    for(i=0;i<first;i++){
        stack_arr[i] = stack_arr[i+1];
    }
    first -= 1;
    return value;
}

int main(){
    int number;
    printf("Enter number :");
    scanf("%d",&number);
    int i = 2;
    while(number!=1){
        while(number%i == 0){
            push(i);
            number = number/i;
        }
        i++;
    }
    while(first != -1){
        printf("%d ",pop());
    }

    return 0;
}