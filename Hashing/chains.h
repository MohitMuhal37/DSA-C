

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



void recDisp(struct node *p)
{
    if(p != NULL)
    {
        printf("%d ", p->data);
        recDisp(p->next);
    }
}

void createLL(struct node *p, int index, int value) {
    int i;
    struct node *t;
    t = (struct node *)malloc(sizeof(struct node));
    t->data = value;
    if(index == 0) {
        t->next = first;
        first = t;
    }else if(index > 0) {
        p = first;
        for(i = 0; i < index-1; i++) {
            p = p->next;
        }
        t->next = p->next;
        p->next = t;
    }
}

void main()
{
    int a[] = {10,32,4,5,67,54};
    create(a,6);
    createLL(first,6,60);
    recDisp(first);
}