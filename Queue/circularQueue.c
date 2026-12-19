#include<stdio.h>
#include<stdlib.h>


struct queue{
    int size;
    int front;
    int rear;
    int *Q;
};

void create(struct queue *q, int n) {
    printf("Enter the size of Queue = ");
    scanf("%d ",&q->size);
    q->Q = (int *)malloc(q->size*sizeof(int));
    q->front = q->rear = 0;
}

void enqueue(struct queue *q, int val) {
    if((q->rear+1) % q->size == q->front) {
        printf("Queue is full\n");
    }else {
        q->rear = (q->rear+1) % q->size;
        q->Q[q->rear] = val;
    }
}

void display(struct queue q) {
    for(int i = q.front+1; i <= q.rear; i++) {
        printf("%d ",q.Q[i]);
    }
    printf("\n");
}

int main() {
    struct queue q;
    create(&q,5);
    enqueue(&q,10);
    enqueue(&q,20);
    enqueue(&q,30);
    enqueue(&q,40);
    enqueue(&q,50);
    display(q);
    return 0;
}