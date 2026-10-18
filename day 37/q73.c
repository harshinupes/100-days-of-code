#include <stdio.h>

int main() {
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int mat[r][c], rowSum[r];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++) {
        rowSum[i] = 0;
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            rowSum[i] += mat[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        printf("%d", rowSum[i]);
        if (i < r - 1) {
            printf(" ");
        }
    }
    printf("\n");
    return 0;
}
