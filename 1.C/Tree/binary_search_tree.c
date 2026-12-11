#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
};
//create node.
struct Node* create(int val){
    struct Node* p=(struct Node*)malloc(sizeof(struct Node));
    p->data=val;
    p->left=NULL;
    p->right=NULL;
    return p;
}
//create function for preorder traversal
void preorder(struct Node* root){
    //recursion
    if(root!=NULL){
        printf("%d\t",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
//create function for post order traversal 
void postorder(struct Node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d\t",root->data);
    }
}
//create function for in order traversal 
void inorder(struct Node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d\t",root->data);
        inorder(root->right);
        
    }
}

//create function to insert node in BST.
struct Node* insert(struct Node* root, int val) {
    if(root == NULL) {
        return create(val);
    }
    if(val < root->data) {
        root->left = insert(root->left, val);
    } else if(val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;
}

struct Node* inorderpredecessor(struct Node* root){
    root=root->left;
    while(root->right!=NULL){
        root=root->right;
    }
    return root;
}
struct Node* inordersucessor(struct Node* root){
    root=root->right;
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}
//create function to delete node from binery search tree
struct Node* deleteNode(struct Node* root, int val){
    struct Node* ptr;
    if(root==NULL){
        return NULL;
    }
    if(root->left==NULL && root->right==NULL){
        free(root);
        return NULL;
    }
    if(root->data>val){
        root->left=deleteNode(root->left,val);
    }
    else if(root -> data < val){
        root->right=deleteNode(root->right,val);
    }
    else{
        ptr=inordersucessor(root);
        root->data=ptr->data;
        root->right=deleteNode(root->right,ptr->data);
    }
    return root;
}
int main(){
   
    struct Node* p=NULL;
    p=insert(p,20);
    p=insert(p,10);
    p=insert(p,25);
    p=insert(p,2);
    p=insert(p,15);
    p=insert(p,22);
    p=insert(p,30);

   
    printf("Pre order Traversal:-");
    preorder(p);
    
    printf("\nPost order Traversal:-");
    postorder(p);

    printf("\nin order Traversal:-");
    inorder(p);
    
    
    printf("\nPre order Traversal:-");
    preorder(p);
    
    struct Node* anss=deleteNode(p,20);
    printf("\nin order Traversal:-");
    inorder(anss);
    printf("\nRoot data:-%d",p->data);
    return 0;
}