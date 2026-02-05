#include <stdio.h>
void insertionSort(int a[], int n) {
    if (n <= 1)
        return;
    insertionSort(a, n - 1);
    int last = a[n - 1];
    int j = n - 2;

    while (j >= 0 && a[j] > last) {
        a[j + 1] = a[j];
        j--;
    }
    a[j + 1] = last;
}
int main() {
    int a[] = {12, 11, 13, 5, 6};
    int n = 5;

    insertionSort(a, n);
    printf("Insertion sort of array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
