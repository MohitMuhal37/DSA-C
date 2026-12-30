#include<stdio.h>
#include "chains.h"

int hash(int key) {
    return key % 10;
}

void insert(struct node *H[], int key) {
    int value;
    int index = hash(key);
    createLL(&H[index],key,value); 
}

int main() {
    struct node *HT[10];
    int i;
    for(i = 0; i < 10; i++) {
        HT[i] = NULL;
    }
    return 0;
}