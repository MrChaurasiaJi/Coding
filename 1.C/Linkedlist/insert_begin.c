#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Node{
    int data;
    struct Node* next;
};
//traverse in linked list.
void traverse(struct Node* head){
    while(head!=NULL){
        printf("%d\t",head->data);
        head=head->next;
    }
}
//WAF to insert element at beginning of the linked list.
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