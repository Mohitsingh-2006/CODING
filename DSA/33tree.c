#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node* createnode(int data){
    struct node *temp = (struct node*)malloc(sizeof(struct node));
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// Helper for isBST to avoid static variable issues
int isBSTUtil(struct node *root, struct node **prev){
    if (root != NULL) {
        if (!isBSTUtil(root->left, prev))
            return 0;
        if (*prev != NULL && root->data <= (*prev)->data)
            return 0;
        *prev = root;
        return isBSTUtil(root->right, prev);
    }else{
        return 1;
    }
}

int isBST(struct node *root){
    struct node *prev = NULL;
    return isBSTUtil(root, &prev);
}

struct node * search(struct node* root,int key){
    if(root == NULL){
        return NULL;
    }
    if(key == root->data){
        return root;
    }else if(key < root->data){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}

struct node * inOrderPredecessor(struct node *root){
    root = root->left;
    while(root->right != NULL){
        root = root->right;
    }
    return root;
}

struct node *searchiter(struct node *root,int key){
    while(root != NULL){
        if(key == root->data){
            return root;
        }else if(key < root->data){
            root = root->left;
        }else{
            root = root->right;
        }
    }
    return NULL;
}

// Corrected insert: returns new root
struct node* insert(struct node *root,int key){
    struct node *prev = NULL;
    struct node *curr = root;
    while(curr != NULL){
        prev = curr;
        if(key == curr->data){
            printf("Cannot insert %d, already in BST\n",key);
            return root;
        }else if(key<curr->data){
            curr = curr->left;
        }else{
            curr = curr->right;
        }
    }
    struct node *new = createnode(key);
    if(prev == NULL){
        // Tree was empty
        return new;
    }
    if(key<prev->data){
        prev->left = new;
    }else{
        prev->right = new;
    }
    return root;
}

// Corrected deleteNode
struct node *deleteNode(struct node *root,int value){
    struct node *iPre;
    if(root == NULL){
        return NULL;
    }
    if(value < root->data){
       root->left = deleteNode(root->left,value);
    }else if(value>root->data){
        root->right = deleteNode(root->right,value);
    }
    else{
        // Node with only one child or no child
        if(root->left == NULL){
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL){
            struct node *temp = root->left;
            free(root);
            return temp;
        }
        // Node with two children
        iPre = inOrderPredecessor(root);
        root->data = iPre->data;
        root->left = deleteNode(root->left,iPre->data);
    }
    return root;
}

int main(){
    struct node *p = createnode(50);
    struct node *p1 = createnode(40);
    struct node *p2 = createnode(60);
    struct node *p3 = createnode(20);
    struct node *p4 = createnode(45);
    struct node *p5 = createnode(55);
    struct node *p6 = createnode(70);
    
    p->left = p1;
    p->right = p2; 
    p1->left = p3;
    p1->right = p4;
    p2->left = p5;
    p2->right = p6;

    printf("%d\n",isBST(p));
    struct node *temp = search(p,7);
    if(temp != NULL){
        printf("found :%d\n",temp->data);
    }else{
        printf("Element not found\n");
    }
    p = insert(p,32); // update root in case tree was empty
    temp = searchiter(p,32);
    if(temp != NULL){
        printf("found :%d\n",temp->data);
    }else{
        printf("Element not found\n");
    }

    p = deleteNode(p,50); // update root after deletion
    
    return 0;
}