#include <stdio.h>
void bubbleSort(int a[], int n) {
    if (n == 1)
        return;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            int temp = a[i];
            a[i] = a[i + 1];
            a[i + 1] = temp;
        }
    }
}

int main() {
    int a[] = {64, 34, 25, 12, 22, 11, 90};
    int n = 7;
    bubbleSort(a, n);
    printf("Bubble sort using recursion:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
