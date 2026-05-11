#include<stdio.h>
#include<stdlib.h>
#include<math.h>

struct node {
    int exp;
    int coff;
    struct node *next;
};

struct node *insert_node_at_beginning(struct node *head,int exp,int coff){
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->exp = exp;
    ptr->coff = coff;
    ptr->next = head;
    head = ptr ;
    return head;
}

struct node *insert_node_at_some_point(struct node *head,int position,int exp,int coff){
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    if (new_node == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return head;
    }
    new_node->exp = exp;
    new_node->coff = coff;
    new_node->next = NULL;
    if (position == 1) {
        new_node->next = head;
        return new_node;
    }

    struct node *prev = head;
    int i;
    for (i = 1; i < position-1 && prev != NULL; i++) {
        prev = prev->next;
    }
    if (prev == NULL) {
        fprintf(stderr,"Invalid positon");
        return NULL;
    }
    new_node->next = prev->next;
    prev->next = new_node;
    return head;
}

struct node *sort_list(struct node *head,int exp,int coff){
    struct node *temp = head;
    if(head == NULL || exp > head->exp){
        head = insert_node_at_beginning(head,exp,coff);
        return head;
    }
    int position = 1;
    position++;
    while(temp->next != NULL && temp->next->exp > exp){
        position++;
        temp = temp->next;
    }
    head = insert_node_at_some_point(head,position,exp,coff);
    return head;
}

struct node *create(struct node *head, int terms) {
    for (int i = 0; i < terms; i++) {
        int exp, coff;
        printf("Enter exp[%d] and coff[%d] : ", i+1, i+1);
        scanf("%d %d", &exp, &coff);
        head = sort_list(head, exp, coff);
    }
    return head;
}

struct node *add(struct node *head1,struct node *head2){
    struct node *temp1 = head1;
    struct node *temp2 = head2;
    struct node *head = NULL;
    while(temp1 != NULL && temp2 != NULL){
        if(temp1->exp == temp2->exp){
            head = sort_list(head,temp1->exp,temp1->coff + temp2->coff);
            temp1 = temp1->next;
            temp2 = temp2->next; 
        }
        else if(temp1->exp > temp2->exp){
            head = sort_list(head,temp1->exp,temp1->coff);
            temp1 = temp1->next;
        }
        else if(temp2->exp > temp1->exp){
            head = sort_list(head,temp2->exp,temp2->coff);
            temp2 = temp2->next;
        }
    }
    while(temp1 != NULL){
        head = sort_list(head,temp1->exp,temp1->coff);
        temp1 = temp1->next;
    }
    while(temp2 != NULL){
        head = sort_list(head,temp2->exp,temp2->coff);
        temp2 = temp2->next;
    }
    return head;
}

struct node *mul(struct node *head1,struct node *head2){
    struct node *ptr1 = head1;
    struct node *ptr2 = head2;
    struct node *ptr3 = NULL;
    struct node *head = NULL;
    while(ptr1 != NULL){
        while(ptr2 != NULL){
            head = sort_list(head,(ptr1->exp) + (ptr2->exp),(ptr1->coff)*(ptr2->coff));
            ptr2 = ptr2->next;
        }
        ptr1 = ptr1->next;
        ptr2 = head2;
    }
    ptr3 = head;
    struct node *temp = NULL;
    while(ptr3->next != NULL){
        if(ptr3->exp == ptr3->next->exp){
            ptr3->coff = ptr3->coff + ptr3->next->coff;
            temp = ptr3->next;
            ptr3->next = ptr3->next->next;
            free(temp);temp = NULL;
        }else{
            ptr3 = ptr3->next;
        }
    }
    return head;
}

void print(struct node *head){
    struct node *temp = head;
    while(temp != NULL){
        printf("%dx^%d ",temp->coff,temp->exp);
        if(temp->next != NULL) printf("+ ");
        temp = temp->next;
    }
    printf("\n");
    return;
}

int main(){
    int terms1,terms2;
    fprintf(stdout,"Enter the number of terms in polynomial%d and polynomial%d\n",1,2);
    scanf("%d %d",&terms1,&terms2);

    struct node *head1 = NULL;
    struct node *head2 = NULL;
    head1 = create(head1,terms1);
    head2 = create(head2,terms2);

    struct node *head = NULL;
    head = add(head1,head2);
    print(head);
    struct node *ptr = NULL;
    ptr =  mul(head1,head2);
    print(ptr);
    return 0;
}