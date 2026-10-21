#include <stdio.h>

int main() {
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int mat[r][c];
    printf("Enter matrix elements:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int first = 1;
    for (int d = 0; d <= r + c - 2; d++) {
        if (d % 2 == 0) {
            int iStart;
            if (d < r) {
                iStart = d;
            } else {
                iStart = r - 1;
            }
            int jStart = d - iStart;
            for (int i = iStart, j = jStart; i >= 0 && j < c; i--, j++) {
                if (!first) {
                    printf(" ");
                }
                printf("%d", mat[i][j]);
                first = 0;
            }
        } else {
            int jStart;
            if (d < c) {
                jStart = d;
            } else {
                jStart = c - 1;
            }
            int iStart = d - jStart;
            for (int i = iStart, j = jStart; i < r && j >= 0; i++, j--) {
                if (!first) {
                    printf(" ");
                }
                printf("%d", mat[i][j]);
                first = 0;
            }
        }
    }
    printf("\n");
    return 0;
}
