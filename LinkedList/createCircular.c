#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
}*first = NULL;

void createCircular(int a[], int n) {
    int i;
    struct node *temp, *last;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = first;
    last = first;
    for(i = 1; i < n; i++) {
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = a[i];
        temp->next = first;
        last->next = temp;
        last = temp;
    }
}

// display
void display(struct node *p) {
    do {
        printf("%d ",p->data);
        p = p->next;
    }while(p != first);
}

int main() {
    int a[] = {10,20,30,40,50};
    createCircular(a,5);
    display(first);
    return 0;
}