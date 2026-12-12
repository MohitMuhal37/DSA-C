#include<stdio.h>
#include<stdlib.h>

// create structure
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
    while (p!= NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
}

// reverse 
void reverseLL(struct node *p, int b[] ,int n) {
    p = first;
    while(p != NULL) {
        b[n] = p->data;
        p = p->next;
        n++;
    }
    p = first;
    n--;
    while(p != NULL) {
        p->data = b[n--];
        p = p->next;
    }
}

// reversrLinks
void reverseLinks(struct node *p) {
        struct node *q = NULL, *r = NULL;
        while(p != NULL) {
            r = q;
            q = p;
            p = p->next;
            q->next = r;
        }
        first = q;
}

int main() {
    int a[] = {10,20,30,40,50};
    int b[5];
    create(a,5);
    reverseLL(first,b,5);
    reverseLinks(first);
    display(first);
    return 0;
}