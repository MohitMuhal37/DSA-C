#include<stdio.h>
#include<stdlib.h>

// create a structure node
struct node {
    int data;
    struct node *next;
}*first = NULL;

// create node
void create(int a[], int n) {
    struct node *t, *last;
    int i;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = NULL;
    last = first;
    for(i = 1; i < n; i++) {
        t = (struct node *)malloc(sizeof(struct node));
        t->data = a[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}

// recursive display 
int recDisp(struct node *p) {
    if(p != NULL) {
        printf("%d ",p->data);
        return recDisp(p=p->next);
    }
    return 0;
}

// Display
void display(struct node *p) {
    while (p != NULL)
    {
        printf("%d ",p->data);
        p = p->next;
    }
    
}

// delete first in LL
void deleteFirst(struct node *p, int index) {
    p = first;
    int x;
    struct node *q = NULL;
    if(index == 0) {
    first = first->next;
    x = p->data;
    free(p);
   } else if(index > 0) {
        for(int i = 0; i < index; i++) {
            q = p;
            p = p->next;
        }
        q->next = p->next;
        x = p->data;
        free(p);
   }
}

int main() {
    int a[] = {10,20,30,40,50};
    create(a,5);
    // display(first);
    deleteFirst(first,3);
    recDisp(first);
    // return 0;
}