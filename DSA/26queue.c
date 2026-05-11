#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *f = NULL;
struct node *r = NULL;


int isEmpty(){
    if(f == NULL){
        return 1;
    }else{
        return 0;
    }
}

void enqueueF(int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL) { perror("malloc"); exit(1); }
    temp->data = data;
    temp->next = NULL;
    temp->prev = NULL;
    if(isEmpty()){
        f = temp;
        r = temp;
    }else{
        temp->next = f;
        f->prev = temp;
        f = temp;
    }
    printf("The enqueueF element is %d\n",data);
}

void enqueueR(int data){
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL) { perror("malloc"); exit(1); }
    temp->data = data;
    temp->next = NULL;
    temp->prev = NULL;
    if(isEmpty()){
        f = temp;
        r = temp;
    }else{
        r->next = temp;
        temp->prev = r;
        r = temp;
    }
    printf("The enqueueR element is %d\n",data);

}

void dequeueF(){
    struct node *temp = NULL;
    if(f == NULL){
        printf("The queue is empty.\n");
        r = NULL;
        return;
    }
    temp = f;
    int data = f->data;
    f = f->next;
    if(f != NULL){
        f->prev = NULL;
    }else{
        r = NULL;
        printf("The queue is empty now.\n");
    }
    free(temp);
    printf("The dequeueF element is %d\n",data);
}

void dequeueR(){
    struct node *temp = NULL;
    if(r == NULL){
        printf("The queue is empty.\n");
        f = NULL;
        return;
    }
    temp = r;
    int data = r->data;
    r = r->prev;
    if(r != NULL){
        r->next = NULL;
    }else{
        f = NULL;
        printf("The queue is empty now.\n");
    }
    free(temp);
    printf("The dequeueR element is %d\n",data);
}

void print(){
    struct node *temp = f;
    printf("The queue is :\n");
    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
}

int main(){
    int i,n;
    do
    {
        printf("Enter the operation :");
        scanf("%d",&i);
        switch (i)
        {
        case 0:
            printf("The program is existed by user");
            exit(1);
            break;
        case 1:
            printf("Enter the element you want to enqueueF :");
            scanf("%d",&n);
            enqueueF(n);
            break;
        case 2:
            printf("Enter the element you want to enqueueR :");
            scanf("%d",&n);
            enqueueR(n);
            break;
        case 3:
            dequeueF();
            break;
        case 4:
            dequeueR();
            break;
        case 5:
            print();
            break;
        default:
            break;
        }
    } while (i);
    
    return 0;
}

