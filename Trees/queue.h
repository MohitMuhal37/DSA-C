#ifndef QUEUE_H
#define QUEUE_H

#include<stdio.h>
#include<stdlib.h>

struct node {
    struct node *lchild;
    int data;
    struct node *rchild;
};

struct queue {
    int size;
    int front;
    int rear;
    node **Q;
};

void create(struct queue *q,int n) {
    printf("Enter the size of Queue = ");
    scanf("%d ",&q->size);
    q->Q = (node **)malloc(q->size*sizeof(node));
    q->front = q->rear = -1;
}

void enqueue(struct queue *q, node * x) {
    if(q->rear == q->size-1) {
        printf("Queue is full");
    }else {
        q->rear++;
        q->Q[q->rear] = x;
    }
}


node * dequeue(struct queue *q) {
    node * x = NULL;
    if(q->front == q->rear) {
        printf("Queue is Empty\n");
    }else {
        q->front++;
        x = q->Q[q->front];
    }
    return x;
}

int isEmpty(struct queue q) {
    return q.front==q.rear;
}
#endif