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
//WAF to insert element at End of the linkedlist.
struct Node* insert(struct Node* head,int val){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node* temp=head;
    ptr->data=val;
    ptr->next=NULL;
    if(head==NULL){
        head=ptr;
    }else{
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=ptr;
    }
    return head;
}
//WAF to delete element from end of the linked list.
struct Node* delete(struct Node* head){
    struct Node* temp=head;
    struct Node* temp1=head->next;
    while(temp1->next!=NULL){
        temp=temp->next;
        temp1=temp1->next;
    }
    free(temp1);
    temp->next=NULL;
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