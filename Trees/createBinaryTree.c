#include<stdio.h>
#include<stdlib.h>
#include "queue.h"
struct node *root = NULL;

void Treecreate() {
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
    while(!isEmpty(q)) {
        p = dequeue(&q);
        printf("Enter left child");
        scanf("%d ",&x);
        if(x == -1) {
            temp = (struct node*)malloc(sizeof(struct node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->lchild=temp;
            enqueue(&q,temp);
        }
        printf("Enter right child");
        scanf("%d ",&x);
        if(x == -1) {
            temp = (struct node*)malloc(sizeof(struct node));
            temp->data = x;
            temp->lchild = temp->rchild = NULL;
            p->rchild=temp;
            enqueue(&q,temp);
        }
    }
}

void preorder(struct node *p) {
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