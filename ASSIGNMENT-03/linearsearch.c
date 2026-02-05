#include <stdio.h>

int linearSearch(int arr[], int size, int key, int index) {
    if (index == size)
        return -1;

    if (arr[index] == key)
        return index;

    return linearSearch(arr, size, key, index + 1);
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 30;

    int result = linearSearch(arr, n, key, 0);

    if (result != -1)
        printf("Element found at index %d\n", result);
    else
        printf("Element not found\n");

    return 0;
}
