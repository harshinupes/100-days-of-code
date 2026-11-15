#include <stdio.h>
#include <ctype.h>

int main() {
    char s[1000];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    int newWord = 1;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ' ' || s[i] == '\t') {
            newWord = 1;
            printf("%c", s[i]);
        } else {
            if (newWord && isalpha(s[i])) {
                printf("%c", toupper(s[i]));
            } else {
                printf("%c", s[i]);
            }
            newWord = 0;
        }
    }
    printf("\n");
    return 0;
}
