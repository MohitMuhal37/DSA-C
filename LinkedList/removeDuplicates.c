#include<stdio.h>
#include<stdlib.h>

struct node1{
    char c;
    int data;
};
struct node {
    int data;
    struct node *next;
}*first = NULL;

// create node
void create(int a[], int n) {
    int i;
    struct node *temp, *last;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = NULL;
    last = first;
    for(i = 1; i < n; i++) {
        temp = (struct node*)malloc(sizeof(struct node));
        temp->data = a[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}

// display
void display(struct node *p) {
    while(p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
}

// removeDuplicate
void removeDuplicate(struct node *p) {
    struct node *q;
    q = first->next;
    p = first;
    while(q != NULL) {
        if(p->data != q->data) {
            p = q;
            q = q->next;
        }else {
            p->next = q->next;
            free(q);
            q = p->next;
        }
    }
}

int main() {
    int a[] = {10,20,20,30,10};
    create(a,5);
    int b;
    removeDuplicate(first);
    display(first);
    struct node av;
    printf("\n size is => %d ",sizeof(av));
    return 0;
}