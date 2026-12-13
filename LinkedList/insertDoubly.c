#include<stdio.h>
#include<stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
}*first = NULL;

// create doubly linked list
void creatDoubly(int a[], int n) {
    int i;
    struct node *temp, *last;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = NULL;
    first->prev = NULL;
    last = first;
    for(i = 1; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = a[i];
        temp->next = last->next;
        temp->prev = last;
        last->next = temp;
        last = temp;
    }
}

// insert
void insert(struct node *p, int pos, int value){
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = value;
    if(pos ==  0) {
        temp->prev = NULL;
        temp->next = first;
        first->prev = temp;
        first = temp;
    }else if(pos > 0){
        for(int i = 0; i < pos-1; i++) {
            p = p->next;
        }
        temp->prev = p;
        temp->next = p->next;
        if(p->next){
            p->next->prev = temp;
        }
        p->next = temp;
    }
}

void display(struct node *p) {
    while(p != NULL) {
        printf("%d ",p->data);
        p = p->next;
    }
}

int main() {
    int a[] = {10,20,30,40,50};
    creatDoubly(a,5);
    insert(first,0,89);
    display(first);
    return 0; 
}