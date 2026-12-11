#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Node{
    int data;
    struct Node* next;
};
//create traverse function.
void traverse(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp=temp->next;
    }
}
//WAF to insert element End of the linked list.
struct Node* insert(struct Node* head, int val){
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
int main(){
    struct Node* head=NULL;
    int n;
    printf("Enter How much number you insert:-");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        int m;
        printf("Enter value of %d Element:- ",i+1);
        scanf("%d",&m);
        head=insert(head,m);
    }
    printf("\n");
    traverse(head);
    return 0;
}