#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
}*top = NULL;

// void create
void create(int a[],int n) {
    int i;
    struct node *temp, *last;
    top = (struct node *)malloc(sizeof(struct node));
    top->data = a[0];
    top->next = NULL;
    last = top;
    for(i = 1; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = a[i];
        temp->next = NULL;
        last->next = temp;
        last = temp;
    }
}

void display(struct node *p) {
     if(p != NULL) {
        display(p->next);
        printf("%d ",p->data);
     }
}

int main() {
    int a[] = {10,20,30,40,50};
    create(a,5);
    display(top);
    return 0;
}