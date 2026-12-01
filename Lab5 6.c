#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void merge(int a[], int l, int m, int r) {
    int temp[10000];
    int i = l, j = m + 1, k = 0;

    while (i <= m && j <= r) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++, k++)
        a[i] = temp[k];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;

        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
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

int main() {
    int a[10000], b[10000];
    int n = 10000;

    srand(time(NULL));

    for (int i = 0; i < n; i++) {
        a[i] = rand();
        b[i] = a[i];
    }

    clock_t start, end;

    start = clock();
    mergeSort(a, 0, n - 1);
    end = clock();

    double mergeTime =
        (double)(end - start) / CLOCKS_PER_SEC;

    start = clock();
    quickSort(b, 0, n - 1);
    end = clock();

    double quickTime =
        (double)(end - start) / CLOCKS_PER_SEC;

    printf("Merge sort: %f seconds\n", mergeTime);
    printf("Quick sort: %f seconds\n", quickTime);

    return 0;
}
