#include <stdio.h>

int main() {
    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        printf("Error: Could not open data.txt\n");
        return 1;
    }

    char text[512];
    printf("Enter text to append: ");
    fgets(text, sizeof(text), stdin);
    fprintf(fp, "%s", text);
    printf("File updated successfully with appended text.\n");

    fclose(fp);
    return 0;
}
