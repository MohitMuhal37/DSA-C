#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node *lchild;
    int data;
    struct node *rchild;
    int height;
}*root = NULL;

void insert(int key) {
    struct node*t = root, *r, *p;
    if(root == NULL) {
        p = (struct node*)malloc(sizeof(struct node));
        p->data = key;
        p->lchild = p->rchild = NULL;
        p->height = 1;
        root = p;
        return;
    }
    while(t != NULL) {
        r=t;
        if(key < t->data) {
            t = t->lchild;
        }else if(key > t->data) {
            t = t->rchild;
        }else {
            return;
        }
    }
    p = (struct node*)malloc(sizeof(struct node));
    p->data = key;
    p->lchild = p->rchild = NULL;
    if(key < r->data) {
        r->lchild = p;
    }else {
        r->rchild = p;
    }
}