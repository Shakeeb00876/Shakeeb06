#include <stdio.h>

int main() {
    int n, a[100], b[100], c[100], d[100];
    int bubble = 0, selection = 0, insertion = 0;
    int temp, key, j;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = c[i] = d[i] = a[i];
    }

    // Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (b[j] > b[j + 1]) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
                bubble++;
            }
        }
    }

    // Selection Sort
    for (int i = 0; i < n - 1; i++) {
        int min = i;

        for (int j = i + 1; j < n; j++) {
            if (c[j] < c[min])
                min = j;
        }

        temp = c[i];
        c[i] = c[min];
        c[min] = temp;
        selection++;
    }

    // Insertion Sort using adjacent swaps
    for (int i = 1; i < n; i++) {
        j = i;

        while (j > 0 && d[j] < d[j - 1]) {
            temp = d[j];
            d[j] = d[j - 1];
            d[j - 1] = temp;

            insertion++;
            j--;
        }
    }

    printf("Bubble: %d swaps\n", bubble);
    printf("Selection: %d swaps\n", selection);
    printf("Insertion: %d swaps\n", insertion);

    return 0;
}
