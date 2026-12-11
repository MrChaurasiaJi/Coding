#include<stdio.h>
#include<stdlib.h>
//create structure.
struct Queue{
    int size;
    int rear;
    int front;
    int* arr;
};
//create is empty function.
int isEmpty(struct Queue* q){
    if(q->rear==q->front){
        return 1;
    }else{
        return 0;
    }
}
//create is full function
int isFull(struct Queue* q){
    if((q->rear+1)%q->size==q->front){
        return 1;
    }else{
        return 0;
    }
}
//create enqueue function.
void enqueue(struct Queue* q, int val){
    if(isFull(q)){
        printf("Queue overflow.......\n");
        return;
    }else{
        q->rear=(q->rear+1)%q->size;
        q->arr[q->rear]=val;
    }
}
//create dequeue function.
void dequeue(struct Queue* q){
    if(isEmpty(q)){
        printf("Queue Underflow........\n");
        return ;
    }else{
        q->front=(q->front+1)%q->size;
        
    }
    
}
//create traverse function
void traverse(struct Queue* q){
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }
    int count = (q->rear - q->front + q->size) % q->size; // number of elements
    for (int i = 1; i <= count; i++) {
        int index = (q->front + i) % q->size;
        printf("%d\t", q->arr[index]);
    }
    printf("\n");
}
int main(){
    struct Queue* q=(struct Queue*)malloc(sizeof(struct Queue));
    q->size=10;
    q->rear=0;
    q->front=0;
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
    traverse(q);
    int m;
    printf("HowMuch element you delete from queue:-");
    scanf("%d",&m);
    for(int i=0; i<m; i++){
        dequeue(q);
    }
    traverse(q);
    if(m>0){
        char a;
        printf("space is availavle in queue:-%d\n",m);
        printf("if you insert more elements in queue press(y):-");
        scanf(" %c", &a);
        if(a=='y'){
            int b;
            printf("How much element you insert again in Queue:-");
            scanf("%d",&b); 
            for(int i=0; i<b; i++){
                int r;
                printf("Enter Element:-");
                scanf("%d",&r);
                enqueue(q,r);
            }
        }   
    }
    traverse(q);
    printf("%d\n",q->front);
    printf("%d\n",q->rear);
    int c;
    printf("HowMuch element you delete from queue:-");
    scanf("%d",&c);
    for(int i=0; i<c; i++){
        dequeue(q);
    }
    traverse(q);
    if(isEmpty(q)){
        printf("\nQueue is empty...\n");
    }
    if(isFull(q)){
        printf("Queue is Full...\n");
    }
    free(q->arr);
    free(q);
    return 0;
}