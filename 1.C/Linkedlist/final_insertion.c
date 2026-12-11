#include<stdio.h>
#include<stdlib.h>


//create structure.
struct Node{
    int data;
    struct Node* next;
};

// traverse in linked list.
void traverse(struct Node *ptr){
    printf("    ");
    while(ptr!=NULL){
        printf("%d\t",ptr->data);
        ptr=ptr->next;
    }
    printf("\n");
    printf("=================================================================\n");
}

//create function to insert element in beginning of the linked list.

struct Node* insertbegin(struct Node* head, int data){
    struct Node* ptr=(struct Node*) malloc(sizeof(struct Node));
    ptr->next=head;
    ptr->data=data;
    head= ptr;

    return head;
}
//create function to insert element between linked list.
struct Node* insertindex(struct Node* head, int data , int pos){
    struct Node* ptr= malloc(sizeof(struct Node));
    struct Node* p=head;
    int i=0;
    while(i!=pos-1){
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    return head;
}
//create function to insert element in End of the linked list.
struct Node* insertend(struct Node* head, int data ){
    struct Node* ptr=(struct Node*) malloc(sizeof(struct Node));
    struct Node* p=head;
    ptr->data=data;
    while(p->next!=NULL){
        p=p->next;
          
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
}
//create function to insert element in after any element.
struct Node* insertafter(struct Node* head, struct Node* prenode, int data ){
    struct Node* ptr=(struct Node*) malloc(sizeof(struct Node));
    
    ptr->data=data;
    
    ptr->next=prenode->next;
    prenode->next=ptr;
    return head;
}

//main function.
int main(){
    struct Node* head;
    struct Node* first;
    struct Node* second;
    struct Node* third;

    //memory allocation.
    head = (struct Node* ) malloc(sizeof(struct Node));
    first = (struct Node* ) malloc(sizeof(struct Node));
    second = (struct Node* ) malloc(sizeof(struct Node));
    third = (struct Node* ) malloc(sizeof(struct Node));
    
    head->data=2;
    head->next=first;

    first->data=3;
    first->next=second;

    second->data=4;
    second->next=third;

    third->data=5;
    third->next=NULL;
    
    printf("\n");
    char again;
    do{
        printf("-:-------Main MENU-------:-\n\n");
        printf("1. Insert Element in Beginning of Linked List.\n");
        printf("2. Insert Element At a particular Index.\n");
        printf("3. Insert Element in Ending of the Linked List.\n");
        printf("4. Insert Element After a particular Node.\n\n");
        printf("Main Linked List:- \n");
        traverse(head);
        printf("\n");
        int n,num;
        printf("Choose any one :-");
        scanf("%d",&n);
        printf("\n");
        printf("=================================================================\n");
        if(n==1){
            printf("  -:Insert Element in Beginning of Linked List.:-\n");
            printf("    Enter Number:-");
            scanf("%d",&num);
            printf("\n");
            head=insertbegin(head,num);
            traverse(head);
        }
        else if(n==2){
            printf("  -:Insert Element At a particular Index.:-\n");
            printf("    Enter Number :- ");
            scanf("%d",&num);
            int pos;
            printf("    Enter Position :-");
            scanf("%d",&pos);
            printf("\n");
        
            head = insertindex(head,num,pos);
            traverse(head);
        }
        else if(n==3){
            printf("  -:Insert Element in Ending of the Linked List.:-\n");
            printf("    Enter Number   :-");
            scanf("%d",&num);
            head = insertend(head,num);
            traverse(head);
        }
        else if(n==4){
            printf("  -:Insert Element At a particular Index.\n\n");
            printf("   Enter Number :- ");
            scanf("%d",&num);
            int pos;
            int numm;
            printf("   tell me where you insert Number after_first (1) / after_second (2)....:- \n");
            scanf("%d",&numm);
            switch(numm){
                case 1:
                head = insertafter(head,head,num);
                traverse(head);
                break;
    
                case 2:
                head = insertafter(head,first,num);
                traverse(head);
                break;
               
                case 3:
                head = insertafter(head,second,num);
                traverse(head);
                break;
               
                case 4:
                head = insertafter(head,third,num);
                traverse(head);
                break;
               
                default:
               printf("    please Enter right Numbers.\n");
            }
             
        }
        else{
            printf("Please choose right Option (OK)....\n");
        }
        printf("\nDo you want to run again? (y/n)....... ");
        scanf(" %c",&again);

    }
    while(again=='y' || again=='Y');
    printf("\nProgram Terminated.......\n");
    return 0;
}