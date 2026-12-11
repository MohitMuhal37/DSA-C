#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// create a structure
struct node {
    int data;
    struct node *next;
}*first = NULL;

// creat nodes 
void create(int a[], int n) {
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

// display
void display(struct node *p) {
    while(p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
}

// check Sortlist

int checkSortL(struct node *p) {
    int min = -32768;
    p = first;
    while(p != NULL) {
        if(p->data < min) 
            return 0;
        else
            min = p->data;
            p = p->next;
    }
    return 1;
}
int main() {
    int a[] = {10,20,3,40,50};
    create(a,5);
    printf("%d ",checkSortL(first));
    display(first);
    return 0;
}