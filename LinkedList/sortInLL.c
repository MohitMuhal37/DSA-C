#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
}*first = NULL;

void create(int a[], int n)
{
    int i;
    struct node *t, *last;
    first = (struct node *)malloc(sizeof(struct node));
    first->data = a[0];
    first->next = NULL;
    last = first;

    for(i = 1; i < n; i++)
    {
       t = (struct node *)malloc(sizeof(struct node)); 
       t->data = a[i];
       t->next = NULL;
       last->next = t;
       last = t;
    }
}
void disp(struct node *p)
{
    while(p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
}

void sortLL(struct node *p, int value) {
    struct node *t, *q = NULL;
    t = (struct node *)malloc(sizeof(struct node));
    t->data = value;
    while(p && p->data < value) {
         q = p;
         p = p->next;
    } 
    t->next = q->next;
    q->next = t;  
}

void main(){
    int a[] = {2,5,7,18,25};
    create(a,5);
    sortLL(first,15);
    disp(first);
}