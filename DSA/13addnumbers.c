#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node * link;
};

struct node *add_beg(struct node *head,int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    if(head == NULL){
        temp->link = NULL;
        head = temp;
        return head;
    }
    temp->link = head;
    head = temp;
    return head;
}

struct node *reverse_list(struct node * head){
    struct node *prev = NULL;
    struct node *next = NULL;
    while(head != NULL){
        next = head -> link;
        head->link = prev;
        prev = head;
        head = next;
    }
    head = prev;
    return head;
}

struct node *create_list(struct node *list,int number){
    struct node *temp = NULL;
    while(number != 0){
        temp = add_beg(temp,number%10);
        number = number/10;
    }
    list = temp;
    return list;
}

struct node *add_lists(struct node *list1,struct node *list2){
    struct node *temp1 = list1;
    struct node *temp2 = list2;
    struct node *result = NULL;

    int carry = 0;
    while (list1 || list2 || carry) {
        int a = list1 ? list1->data : 0;
        int b = list2 ? list2->data : 0;
        int total = a + b + carry;
        carry = total / 10;
        int digit = total % 10;
        result = add_beg(result, digit);
        if (list1) list1 = list1->link;
        if (list2) list2 = list2->link;
    }
    return result;
}

int main(){
    int number1,number2;
    printf("Enter number1 and number2 : ");
    scanf("%d %d",&number1,&number2);

    struct node *list1 = NULL;
    struct node *list2 = NULL;
    struct node *list3 = NULL;

    list1 = reverse_list(create_list(list1,number1));
    list2 = reverse_list(create_list(list2,number2));
    list3 = add_lists(list1, list2);

    struct node *ptr = list3;
    while(ptr != NULL){
        printf("%d",ptr->data);
        ptr = ptr->link;
    }
    printf("\n");
    return 0;
}