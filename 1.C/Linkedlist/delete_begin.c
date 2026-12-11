#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Node{
    int data;
    struct Node* next;
};
//create traverse function.
void traverse(struct Node* head){
    while(head!=NULL){
        printf("%d\t",head->data);
        head=head->next;
    }
    printf("\n");
}
struct Node* insert(struct Node* head, int val){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=val;
    ptr->next=NULL;
    if(head==NULL){
        head=ptr;
    }else{
        ptr->next=head;
        head=ptr;
    }
    return head;
}
//WAF to delete element at beginning of the linked list.
struct Node* delete(struct Node* head){
    struct Node* ptr=head;
    struct Node* ptr1=head->next;
    head=ptr1;
    free(ptr);
    return head;
}
int main(){
    struct Node* head=NULL;
    head=insert(head,12);
    head=insert(head,14);
    head=insert(head,15);
    head=insert(head,16);
    traverse(head);
    head=delete(head);
    traverse(head);
    return 0;
}