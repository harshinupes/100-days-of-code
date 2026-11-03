#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    long long currentMax = arr[0], globalMax = arr[0];
    for (int i = 1; i < n; i++) {
        if (currentMax + arr[i] > arr[i]) {
            currentMax += arr[i];
        } else {
            currentMax = arr[i];
        }
        if (currentMax > globalMax) {
            globalMax = currentMax;
        }
    }

    printf("%lld\n", globalMax);
    return 0;
}
