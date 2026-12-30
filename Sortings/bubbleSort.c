#include<stdio.h>

void bubbleSort(int A[], int n) {
    for(int i = 0; i < n-1; i++) {
        int flag = 0;
        for(int j = 0; j < n-1-i; j++) {
            if(A[j] > A[j+1]) {
                int temp = A[j];
                A[j] = A[j+1];
                A[j+1] = temp;
                flag = 1;
            }
        }
        if(flag == 0) {
            break;
        }
    }
}

int main() {
    int A[] = {5, 7, 8, 3, 2};
    
    bubbleSort(A,5);
    for(int i = 0; i < 5; i++) {
        printf("%d\n",A[i]);
    }
    return 0;
}