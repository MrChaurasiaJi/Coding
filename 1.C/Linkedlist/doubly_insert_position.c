#include<stdio.h>
#include<stdlib.h>
//create doubly linked list structure.
struct Node{
    int data;
    struct Node* next;
    struct Node* prev;
};
//function to insert node at a particular position.
struct Node* insert(struct Node* head, int val,int pos){
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    struct Node* temp=head;
    newNode->data=val;
    newNode->next=NULL;
    newNode->prev=NULL;
    if(pos==1){
        newNode->next=head;
        if(head!=NULL){
            head->prev=newNode;
        }
        head=newNode;
        return head;
    }
    int i;
    for (i = 1; temp != NULL && i < pos - 1; i++) {
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid position!\n");
        free(newNode);
        return head;
    }
    newNode->next=temp->next;
    newNode->prev=temp;
    if (temp->next != NULL) {
        temp->next->prev = newNode;
    }

    temp->next=newNode;
    return head;
}
//print forward.
void forward(struct Node* head){
    printf("Forward:-");
    while(head!=NULL){
        printf("%d\t",head->data);
        head=head->next;
    }
    printf("\n");
}
//print backword.
void backward(struct Node* head){
    struct Node* tail=head;
    printf("Backword:-");
    while (tail != NULL && tail->next != NULL) {
        tail = tail->next;
    }

    while(tail!=NULL){
        printf("%d\t",tail->data);
        tail=tail->prev;
    }
    printf("\n");
}
int main() {
    struct Node* head = NULL;

    head = insert(head, 12, 1); // Insert at beginning
    head = insert(head, 14, 2); // Insert at end
    head = insert(head, 15, 1); // Insert at beginning
    head = insert(head, 16, 2); // Insert at position 2

    forward(head);
    backward(head);
    return 0;
}