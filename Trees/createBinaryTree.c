#include<stdio.h>
#include<stdlib.h>
#include "queue.h"
struct Node *root = NULL;

void Treecreate() {
    struct Node *p, *temp;
    int x;
    struct Queue q;
    create(&q,100);

    printf("Enter root value");
    scanf("%d ",&x);
    root = (struct Node*)malloc(sizeof(struct Node));
    root->data = x;
    root->lchild = root->rchild = NULL;
    enqueue(&q,root);
    while(!isEmpty(q)) {
        p = dequeue(&q);
        printf("Enter left child");
        scanf("%d ",&x);
        if(x == -1) {
            temp = (struct Node*)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->lchild=temp;
            enqueue(&q,temp);
        }
        printf("Enter right child");
        scanf("%d ",&x);
        if(x == -1) {
            temp = (struct Node*)malloc(sizeof(struct Node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->rchild=temp;
            enqueue(&q,temp);
        }
    }
}

void preorder(struct Node *p) {
    if(p) {
        printf("%d ",p->data);
        preorder(p->lchild);
        preorder(p->rchild);
    }
} 

int main() {
    Treecreate();
    preorder(root);
    return 0;
}