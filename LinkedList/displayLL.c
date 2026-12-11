#include<stdio.h>
#include<stdlib.h>

// createing structure
struct node {
    int data;
    struct node *next;
}*first = NULL;

// create a node function
void createNode(int a[], int n) {
        int i;
        struct node *t, *last;
        first = (struct node *)malloc(sizeof(struct node));
        first->data = a[0];
        first->next = NULL;
        last = first;
        for(i = 1; i < n; i++) {
            t = (struct node*)malloc(sizeof(struct node));
            t->data = a[i];
            t->next = NULL;
            last->next = t;
            last = t;
        }
}

int maximum(struct node *p) {
        int m = 0;
        while(p) {
            if(p->data >= m) {
                m = p->data;
            }
             p = p->next;
        }
        return m;
}

int sum(struct node *p) {
    int sum = 0; 
    while(p != NULL){
        sum = sum+p->data;
        p=p->next;
    }
    return sum;
}

void display(struct node *p) {
    while(p != NULL) {
        printf("\\%d ",p->data);
        p=p->next;
    }
}
void recursiveDisp(struct node *p) {
    if(p != NULL) {
        printf("\n%d ",p->data);
        return recursiveDisp(p->next);
    }
    return;
}
int main() {
    int a[] = {10,20,90,40,50};
    createNode(a,5);
    // display(first);
    // printf("\n Maximum Element is => %d ",maximum(first));
    // printf("\n%d ",sum(first));
    recursiveDisp(first);
    return 0;
}