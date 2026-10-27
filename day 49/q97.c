#include <stdio.h>

int main() {
    char s[1000];
    printf("Enter full name: ");
    fgets(s, sizeof(s), stdin);

    int inWord = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] != ' ' && !inWord) {
            char ch = s[i];
            if (ch >= 'a' && ch <= 'z') {
                ch = ch - 'a' + 'A';
            }
            printf("%c.", ch);
            inWord = 1;
        } else if (s[i] == ' ') {
            inWord = 0;
        }
    }
    printf("\n");
    return 0;
}
