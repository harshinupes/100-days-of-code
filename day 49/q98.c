#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    printf("Enter full name: ");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    int lastSpace = -1;
    for (int i = 0; i < len; i++) {
        if (s[i] == ' ') {
            lastSpace = i;
        }
    }

    int inWord = 0;
    for (int i = 0; i < lastSpace; i++) {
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

    if (lastSpace != -1) {
        printf(" %s\n", &s[lastSpace + 1]);
    } else {
        printf("%s\n", s);
    }
    return 0;
}
