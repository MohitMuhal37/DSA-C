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
    printf("First Node\n");
    createFirst(a,5);
    display(first);
    printf("\n");
    printf("Second Node\n");
    createSecond(b,5);
    display(second);
    printf("\n");
    return 0;
}