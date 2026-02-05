#include <stdio.h>
void selectionSort(int a[], int start, int n) {
    if (start >= n - 1)
        return;

    int min = start;
    for (int i = start + 1; i < n; i++) {
        if (a[i] < a[min])
            min = i;
    }
    int temp = a[start];
    a[start] = a[min];
    a[min] = temp;
    selectionSort(a, start + 1, n);
}
int main() {
    int a[] = {29, 10, 14, 37, 13};
    int n = 5;
    selectionSort(a, 0, n);
    printf("Selection sort using recursion:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
