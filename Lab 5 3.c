#include <stdio.h>

long long comparisons = 0;

int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        comparisons++;

        if (a[j] <= pivot) {
            i++;

            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    int temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    return i + 1;
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int p = partition(a, low, high);

        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

void test(int n) {
    int a[100];

    for (int i = 0; i < n; i++)
        a[i] = i + 1;

    comparisons = 0;
    quickSort(a, 0, n - 1);
    printf("Sorted (%d): %lld\n", n, comparisons);

    for (int i = 0; i < n; i++)
        a[i] = n - i;

    comparisons = 0;
    quickSort(a, 0, n - 1);
    printf("Reverse (%d): %lld\n", n, comparisons);

    printf("n(n-1)/2 = %d\n\n", n * (n - 1) / 2);
}

int main() {
    test(5);
    test(100);

    return 0;
}
