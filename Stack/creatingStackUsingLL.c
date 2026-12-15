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
        printf("%d ",p->data);
        display(p->next);
     }
}

void push(int value) {
    struct node *temp;
    temp = (struct node*)malloc(sizeof(struct node));
    if(temp == NULL){
        printf("stack is Overflow");
    }else {
        temp->data = value;
        temp->next = top;
        top = temp;
    }
}

int pop(struct node *p) {
    p = top;
    int x = -1;
    if(top == NULL) {
        printf("stack is Underflow");
    }else {
        top = top->next;
        x = p->data;
        free(p);
    }
    return x;
}

int peek(struct node *p,int pos) {
    int x = -1;
    int i;
    p = top;
    for(i = 0; p != NULL && i < pos-1; i++) {
        p = p->next;
    }
    if(p != NULL) {
        return p->data;
    }
        return x;
}

int main() {
    int a[7] = {1,2,3,4,5,6,7};
    create(a,7);
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    push(70);
    display(top);
    printf("\n");
    printf("%d",pop(top));
    printf("\n");
    display(top);
    printf("\n");
    printf("%d",peek(top,5));
    return 0;
}