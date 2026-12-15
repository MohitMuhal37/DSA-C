#include<stdio.h>
#include<stdlib.h>

struct stack {
    int size;
    int top;
    int *S;
};

void create(struct stack *st) {
    printf("Enter the size of Stack = ");
    scanf("%d ",&st->size);
    st->top = -1;
    st->S = (int *)malloc(st->size*sizeof(int));
}

void display(struct stack st) {
    int i;
    for (i = st.top; i >= 0; i--) {
        printf("%d ", st.S[i]);
    }
    printf("\n");
}

void push(struct stack *st, int value) {
    if(st->top == st->size-1) {
        printf("Overflow");
    }else {
        st->top++;
        st->S[st->top] = value;
    }
}

int pop(struct stack *st) {
    int x = -1;
    if(st->top == -1) {
        printf("Underflow");
    }else {
        x = st->S[st->top];
        st->top--;
    }
    return x;
}

void peek(struct stack st, int index) {
    int x = -1;
    if(st.top-index+1 < 0) {
        printf("value is not present");
    }else {
        x = st.S[st.top-index+1];
        printf("%d ",x);
    }
}

int main() {
    struct stack st;
    create(&st);

    push(&st, 10);
    push(&st, 20);
    push(&st, 30);
    push(&st, 40);
    push(&st, 50);

    display(st);
    // pop(&st);
    // display(st);
    // peek(st,3);
}