#include <stdio.h>

int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int seen[100001] = {0};
    int repeated = -1;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        if (val >= 0 && val <= 100000) {
            if (seen[val]) {
                repeated = val;
            }
            seen[val] = 1;
        }
    }
    printf("%d\n", repeated);
    return 0;
}
