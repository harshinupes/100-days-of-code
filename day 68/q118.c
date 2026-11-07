#include <stdio.h>

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    int xr = n;
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        int val;
        scanf("%d", &val);
        xr ^= i ^ val;
    }
    printf("%d\n", xr);
    return 0;
}
