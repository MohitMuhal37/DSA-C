#include<stdio.h>
#include<stdlib.h>

// struct 
struct node {
    int data;
    struct node *next;
}*first = NULL, *second = NULL, *third = NULL;

void createFirst(int a[], int n) {
    int i;
    struct node *temp, *last;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = NULL;
    last = first;
    for(i = 1; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = a[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    } 
}

void createSecond(int b[], int n) {
    int i;
    struct node *temp, *last;
    second = (struct node *)malloc(sizeof(struct node));
    second->data = b[0];
    second->next = NULL;
    last = second;
    for(i = 1; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = b[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    } 
}

// merge function
void merge(struct node *p, struct node *q) {
    struct node *last;
    if(p->data < q->data) {
        third = last = p;
        p = p->next;
        third->next = NULL;
    }else {
        third = last = q;
        q = q->next;
        third->next = NULL;
    }
    while(p && q) {
        if(p->data < q->data){
            last->next = p;
            last = p;
            p = p->next;
            last->next = NULL;
        }else {
            last->next = q;
            last = q;
            q = q->next;
            last->next = NULL;
        }     
    }
    if(p)last->next = p;
    if(q)last->next = q;
}

// void display
void display(struct node *p) {
    while(p != NULL) {
        printf("%d ",p->data);
        p = p->next;
    }
}
int main() {
    int a[] = {10,20,30,40,50};
    int b[] = {5,15,25,49,98};
    createFirst(a,5);
    createSecond(b,5);
    merge(first,second);
    display(first);
    return 0;
}