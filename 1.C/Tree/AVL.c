#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Node{
    int data;
    struct Node* left;
    struct Node* right;
    int height;
};
int getHeight(struct Node* n){
    if(n==NULL){
        return 0;
    }else{
        return n->height;
    }
}
//create node;
struct Node* create(int val){
    struct Node* p=(struct Node*)malloc(sizeof(struct Node));
    p->data=val;
    p->left=NULL;
    p->right=NULL;
    p->height=1;
    return p;
}
//create function to calculate balance factor.
int balanceFactor(struct Node* n){
    if(n==NULL){
        return 0;
    } 
    return getHeight(n->left)-getHeight(n->right);
}
