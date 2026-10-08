#include <stdio.h>

int main() {
    char bin[256];
    printf("Enter a binary number: ");
    scanf("%255s", bin);

    for (int i = 0; bin[i] != '\0'; i++) {
        if (bin[i] == '0') {
            bin[i] = '1';
        } else if (bin[i] == '1') {
            bin[i] = '0';
        } else {
            printf("Invalid binary digit\n");
            return 1;
        }
    }

    printf("%s\n", bin);
    return 0;
}
