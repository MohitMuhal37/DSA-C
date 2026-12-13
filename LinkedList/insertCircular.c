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

// insert function
void insert(struct node *p,int pos, int value) {
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = value;
    if(pos == 0) {
        temp->next = first;
        while(p->next != first) {
            p = p->next;
        }
        p->next = temp;
        first = temp;
    }else if(pos > 0) {
        for(int i = 0; i < pos-1; i++) {
            temp->next = p->next;
            p->next = temp;
        }
    }
}

int main() {
    int a[] = {10,20,30,40,50};
    createCircular(a,5);
    insert(first,2,78);
    display(first);
    return 0;
}