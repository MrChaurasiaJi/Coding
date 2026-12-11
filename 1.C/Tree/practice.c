//check tree is BST or not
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
int isBST(struct Node* root){
    static struct Node* prev=NULL;
    if(root!=NULL){
        if(!isBST(root->left)){
            return 0;
        }
        if(prev!=NULL &&root->data<=prev->data){
            return 0;
        }
        prev=root;
        return isBST(root->right);  
    }
    else{
        return 1;
    }
} 
//create searching function
struct Node* search(struct Node* root,int key){
    if(root==NULL){
        return NULL;
    }
    if(root->data==key){
        return root;
    }else if(root->data>key){
        return search(root->left,key);
    }else{
        return search(root->right,key);
    }
}
//another method to search element in BST
struct Node* asearch(struct Node* root, int key){
    if(root==NULL){
        return NULL;
    }
    while(root!=NULL){
        if(root->data==key){
            return root;
        }else if(root->data>key){
            root=root->left;
        }else{
            root=root->right;
        }
    }
    
    return NULL;
}
int main(){
    struct Node* p=create(20);
    struct Node* p1=create(10);
    struct Node* p2=create(25);
    struct Node* p3=create(2);
    struct Node* p4=create(15);
    struct Node* p5=create(22);
    struct Node* p6=create(30);
    p->left=p1;
    p->right=p2;
    p1->left=p3;
    p1->right=p4;
    p2->left=p5;
    p2->right=p6;
    printf("Pre order Traversal:-");
    preorder(p);
    
    printf("\nPost order Traversal:-");
    postorder(p);

    printf("\nin order Traversal:-");
    inorder(p);
    int ans=isBST(p);
    if(ans==1){
        printf("\ntree is BST..\n");
    }
    else{
        printf("tree is not BST..\n");
    }
    int m;
    printf("Which element you find in BST:-");
    scanf("%d",&m);
    printf("\n");
    struct Node* n=search(p,m);
    if(n!=NULL){
        printf("Element Found: %d\n",n->data);
    }else{
        printf("Element Not Found...\n");
    }
    struct Node* k=asearch(p,m);
    if(k!=NULL){
        printf("Element Found: %d\n",k->data);
    }else{
        printf("Element Not Found...\n");
    }
    insert(p,12);
    printf("\nPre order Traversal:-");
    preorder(p);
    
    printf("\nPost order Traversal:-");
    postorder(p);

    printf("\nin order Traversal:-");
    inorder(p);
    struct Node* anss=deleteNode(p,20);
    printf("\nin order Traversal:-");
    inorder(anss);
    printf("\nRoot data:-%d",p->data);
    return 0;
}