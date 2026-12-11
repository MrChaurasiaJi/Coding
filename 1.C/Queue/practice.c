#include <stdio.h>
#include <stdlib.h>

// Queue structure
struct Queue {
    int size;
    int rear;
    int front;
    int* arr;
};

// Check if queue is empty
int isEmpty(struct Queue* q) {
    return (q->rear == q->front);
}

// Check if queue is full
int isFull(struct Queue* q) {
    return ((q->rear + 1) % q->size == q->front);
}

// Enqueue operation
void enqueue(struct Queue* q, int val) {
    if (isFull(q)) {
        printf("Queue Overflow!\n");
        return;
    }
    q->rear = (q->rear + 1) % q->size;
    q->arr[q->rear] = val;
}

// Dequeue operation
int dequeue(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue Underflow!\n");
        return -1;
    }
    q->front = (q->front + 1) % q->size;
    return q->arr[q->front];
}

// Traverse queue
void traverse(struct Queue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }
    int i = (q->front + 1) % q->size;
    while (i != (q->rear + 1) % q->size) {
        printf("%d\t", q->arr[i]);
        i = (i + 1) % q->size;
    }
    printf("\n");
}

int main() {
    struct Queue* q = (struct Queue*)malloc(sizeof(struct Queue));
    q->size = 10;
    q->rear = -1;
    q->front = -1;
    q->arr = (int*)malloc(q->size * sizeof(int));

    int n;
    printf("How many elements to insert in Queue: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int m;
        printf("Enter Element %d: ", i + 1);
        scanf("%d", &m);
        enqueue(q, m);
    }

    traverse(q);

    int m;
    printf("How many elements to delete from Queue: ");
    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        dequeue(q);
    }

    traverse(q);

    if (m > 0) {
        char a;
        printf("Do you want to insert more elements? (y/n): ");
        scanf(" %c", &a); // space before %c to skip newline

        if (a == 'y') {
            int b;
            printf("How many elements to insert again: ");
            scanf("%d", &b);
            for (int i = 0; i < b; i++) {
                int r;
                printf("Enter Element: ");
                scanf("%d", &r);
                enqueue(q, r);
            }
        }
    }

    traverse(q);
    return 0;
}