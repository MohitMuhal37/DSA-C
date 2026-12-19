#include<stdio.h>
#include<stdlib.h>

struct queue {
    int size;
    int front;
    int rear;
    int *Q;
};

void create(struct queue *q,int n) {
    printf("Enter the size of Queue = ");
    scanf("%d ",&q->size);
    q->Q = (int *)malloc(q->size*sizeof(int));
    q->front = q->rear = -1;
}

void enqueue(struct queue *q, int x) {
    if(q->rear == q->size-1) {
        printf("Queue is full");
    }else {
        q->rear++;
        q->Q[q->rear] = x;
    }
}


int dequeue(struct queue *q) {
    int x = -1;
    if(q->front == q->rear) {
        printf("Queue is Empty\n");
    }else {
        q->front++;
        x = q->Q[q->front];
    }
    return x;
}

void display(struct queue q) {
    for(int i = q.front+1; i <= q.rear; i++) {
        printf("%d ",q.Q[i]);
    }
    printf("\n");
}


// deequeue

int denqueue(struct queue *q) {
    int x = -1;
    if(q->front == q->rear) {
        printf("Queue is Empty\n");
    }else {
        x = q->Q[q->rear];
        q->rear--;
    }
    return x;
}

void dennqueue(struct queue *q,int val) {
    if(q->front) {
        printf("Queue is Full\n");
    }else {
        q->Q[q->front] = val;
        q->front--;
    }
}


int main() {
    struct queue q;
    create(&q,5);
    enqueue(&q,10);
    enqueue(&q,20);
    enqueue(&q,30);
    enqueue(&q,40);
    display(q);
    printf("\n");
    dequeue(&q);
    printf("\n");
    display(q);
    return 0;
}