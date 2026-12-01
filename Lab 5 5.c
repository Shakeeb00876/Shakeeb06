#include <stdio.h>

int main() {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int currentSum = a[0];
    int maxSum = a[0];

    for (int i = 1; i < n; i++) {
        if (currentSum < 0)
            currentSum = a[i];
        else
            currentSum += a[i];

        if (currentSum > maxSum)
            maxSum = currentSum;
    }

    printf("Max sum = %d\n", maxSum);

    return 0;
}
