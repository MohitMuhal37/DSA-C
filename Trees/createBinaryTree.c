#include<stdio.h>
#include<stdlib.h>
#include "queue.h"
struct node *root = NULL;

void create() {
    struct node *p, *temp;
    int x;
    struct queue q;
    create(&q,100);

    printf("Enter root value");
    scanf("%d ",&x);
    root = (struct node*)malloc(sizeof(struct node));
    root->data = x;
    root->lchild = root->rchild = NULL;
    enqueue(&q,root);
}

int main() {

    return 0;
}