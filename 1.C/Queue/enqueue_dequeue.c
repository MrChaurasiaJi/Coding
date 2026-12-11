#include<stdio.h>
#include<stdlib.h>
struct Queue{
    int size;
    int rear,front;
    int* arr;
};
//check queue is empty or not
int isEmpty(struct Queue* q){
    if(q->front==q->rear){
        return 1;
    }else{
        return 0;
    }
}
//check queue is full or not.
int isFull(struct Queue* q){
    if(q->rear==q->size-1){
        return 1;
    }else{
        return 0;
    }
}
//enqueue operation
void enqueue(struct Queue* q, int val){
    if(isFull(q)){
        printf("Queue overflow..");
    }else{
        q->rear++;
        q->arr[q->rear]=val;
    }
}
//dequeue operation.
int dequeue(struct Queue* q){
    int delete;
    if(isEmpty(q)){
        printf("Queue underflow...");
    }else{
        delete= q->arr[q->front];
        q->front++;  
    }
    return delete;
}
//create traverse function
void traverse(struct Queue* q){
    for(int i=q->front+1; i<=q->rear; i++){
        printf("%d\t",q->arr[i]);
    }
    printf("\n");
}
int main(){
    struct Queue* q=(struct Queue*)malloc(sizeof(struct Queue));
;
    q->size=100;
    q->rear=q->front=-1;
    q->arr=(int*)malloc(q->size*sizeof(int));
    int n;
    printf("Howmuch elements you insert in Queue:-");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        int m;
        printf("Enter Element %d:-",i+1);
        scanf("%d",&m);
        enqueue(q,m);
    }
    printf("Enqueue operation:-\n");
    traverse(q);
    printf("\n");
    int num;
    printf("HowMuch number you delete from Queue:-");
    scanf("%d",&num);
    for(int i=0; i<num; i++){
        printf("Deleted Element:-%d\n",dequeue(q));
    }
    if(isEmpty(q)){
        printf("\nQueue is empty...\n");
    }else{
        printf("\nFinal Queue:-\n");
        traverse(q);
    }
    if(isFull(q)){
        printf("Queue is Full...\n");
    }
    free(q->arr);
    free(q);
    return 0;
}