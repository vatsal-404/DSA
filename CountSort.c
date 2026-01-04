#include<stdio.h>
#include<limits.h>
#include<stdlib.h>
void printArray(int *A, int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}
int maximum(int *A, int n) {
    int max = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(A[i] > max) {
            max = A[i];
        }
    }
    return max;
}
void countSort(int *A, int n) {
    int i, j;
    int max = maximum(A, n);
    int *count = (int *)malloc((max + 1) * sizeof(int));
    for(i = 0; i < max + 1; i++) {
        count[i] = 0;
    }
    for(i = 0; i < n; i++) {
        count[A[i]]++;
    }
    i = 0;
    j = 0;
    while(j < max + 1) {
        if(count[j] > 0) {
            A[i++] = j;
            count[j]--;
        } else {
            j++;
        }
    }
}
int main() {
    int A[] = {11, 13, 7, 12, 16, 9, 24, 5, 10, 3};
    int n = 10;
    printArray(A, n);
    countSort(A, n);
    printArray(A, n);
    return 0;
}