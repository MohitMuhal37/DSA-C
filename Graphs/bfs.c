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

void bfs(int G[][7],int start, int n) {
    int i = start;
    struct queue q;
    create(&q, n);
    int visited[7] = {0};
    printf("%d\n",i);
    visited[i] = 1;
    enqueue(&q,i);
    while(q.front != q.rear) {
        i = dequeue(&q);
        for(int j = 1; j < n; j++) {
            if(G[i][j] == 1 && visited[j] == 0) {
                printf("%d\n",j);
                visited[j] = 1;
                enqueue(&q,j);
            }
        }
    }
}

int main() {
    int G[7][7] = {{0,0,0,0,0,0,0},
                   {0,0,1,1,0,0,0},
                    {0,1,0,0,1,0,0},
                    {0,1,0,0,1,0,0},
                    {0,0,1,1,0,1,1},
                    {0,0,0,0,1,0,0},
                    {0,0,0,0,1,0,0}};

    bfs(G,4,7);
    return 0;
}