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
//WAF to insert element at a particular position.
struct Node* insert(struct Node* head, int val, int pos){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node* temp=head;
    int i=1;
    ptr->data=val;
    ptr->next=NULL;
    if(pos==1){
       ptr->next=head;
       head=ptr;
       return head;
    }
    while(i!=pos-1){
        ptr=ptr->next;
        i++;
    }
    if(ptr == NULL){
        printf("Invalid position!\n");
        free(ptr);
        return head;
    } 
    ptr->next=temp->next;
    temp->next=ptr;
    return head;
}
//WAF to delete element by using position.
struct Node* delete(struct Node* head, int pos){
    struct Node* temp=head;
    struct Node* temp1=head->next;
    if(pos==1){
        free(temp);
        temp=temp1;
    }
    int i=1;
    while(i!=pos-1){
       temp=temp->next;
       temp1=temp1->next;
    }
    temp->next=temp1->next;
    free(temp1);
    return head;
}
int main(){
    struct Node* head=NULL;
    head=insert(head,12,1);
    head=insert(head,14,2);
    head=insert(head,15,1);
    head=insert(head,16,2);
    traverse(head);
    head=delete(head,2);
    traverse(head);
    return 0;
}