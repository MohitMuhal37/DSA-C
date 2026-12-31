#include<stdio.h>

void Merge(int A[], int low, int mid, int high) {
    int B[100];
    int k = low;
    int j = mid+1;
    int i=low;
    while(i <= mid && j <= high) {
        if(A[i] < A[j]) {
            B[k++] = A[i++];
        }else {
            B[k++] = A[j++];
        }
    }
    for(; i <= mid; i++) {
        B[k++] = A[i];
        
    }
    for(; j <= high; j++) {
        B[k++] = A[j];
    }

    for(i = low; i <= high; i++) {
        A[i] = B[i];
    }
}

void MergeSort(int A[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        MergeSort(A, low, mid);       // Sort left half
        MergeSort(A, mid + 1, high);  // Sort right half
        Merge(A, low, mid, high);     // Merge sorted halves
    }
}

int main() {
    int A[] = {10,3,5,8,6,9,2,4,1,7};
    int n = 10;
    MergeSort(A,0,n-1);
    for(int i = 0; i < 10; i++) {
        printf("%d\n",A[i]);
    }
    return 0;
}