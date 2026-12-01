#include <stdio.h>

long long merge(int a[], int l, int m, int r) {
    int temp[100];
    int i = l, j = m + 1, k = 0;
    long long count = 0;

    while (i <= m && j <= r) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else {
            temp[k++] = a[j++];
            count += (m - i + 1);
        }
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++, k++)
        a[i] = temp[k];

    return count;
}

long long mergeSort(int a[], int l, int r) {
    long long count = 0;

    if (l < r) {
        int m = (l + r) / 2;

        count += mergeSort(a, l, m);
        count += mergeSort(a, m + 1, r);
        count += merge(a, l, m, r);
    }

    return count;
}

int main() {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Inversions = %lld\n",
           mergeSort(a, 0, n - 1));

    return 0;
}
