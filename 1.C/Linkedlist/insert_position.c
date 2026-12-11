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
}
//WAF to insert element between linked list.
struct Node* insert(struct Node* head, int val, int pos){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    struct Node* ptr=head;
    
    int i=1;
    newNode->data=val;
    newNode->next=NULL;
    if(pos==1){
        newNode->next=head;
        head=newNode;
        return head;
    }
    while(i!=pos-1){
        ptr=ptr->next;
        i++;
    }
    if(ptr == NULL){
        printf("Invalid position!\n");
        free(newNode);
        return head;
    }
    newNode->next=ptr->next;
    ptr->next=newNode;
    return head;
}
int main(){
    struct Node* head=NULL;

    head=insert(head,12,1);
    head=insert(head,14,2);
    head=insert(head,15,1);
    head=insert(head,16,2);
    traverse(head);
    return 0;
}