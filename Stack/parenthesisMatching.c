#include<stdio.h>
#include<stdlib.h>

struct node {
    char data;
    struct node *next;
}*top = NULL;

void display(struct node *p) {
     if(p != NULL) {
        printf("%d ",p->data);
        display(p->next);
     }
}

void push(char value) {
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

char pop() {
    struct node *p = top;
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

int isBalance(char *exp) {
    int i;
    for(i = 0; exp[i] != '\0'; i++) {
        if(exp[i] == '{' || exp[i] == '[' || exp[i] == '(') {
            push(exp[i]);
        }else if(exp[i] == '}' || exp[i] == ']' || exp[i] == ')') {
            if(top == NULL) {
                return 0;
            }
            pop();
        }
    }
    if(top == NULL) {
        return 1;
    }
    return 0;
}

int main() {
    char *str = "{[((a+b) * (c-d))}";
    printf("%d ", isBalance(str));
    return 0;
}