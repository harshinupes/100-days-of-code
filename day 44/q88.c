#include <stdio.h>

int main() {
    char s[1000];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ' ') {
            printf("-");
        } else {
            printf("%c", s[i]);
        }
    }
    printf("\n");
    return 0;
}
