#include <stdio.h>

int main() {
    int n, k;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter k: ");
    scanf("%d", &k);

    for (int i = 0; i <= n - k; i++) {
        int mx = arr[i];
        for (int j = 1; j < k; j++) {
            if (arr[i + j] > mx) {
                mx = arr[i + j];
            }
        }
        printf("%d", mx);
        if (i < n - k) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
