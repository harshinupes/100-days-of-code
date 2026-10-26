#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    int maxLen = 0, bestStart = 0;
    int curLen = 0, curStart = 0;

    for (int i = 0; i <= len; i++) {
        if (s[i] != ' ' && s[i] != '\t' && s[i] != '\0') {
            if (curLen == 0) {
                curStart = i;
            }
            curLen++;
        } else {
            if (curLen > maxLen) {
                maxLen = curLen;
                bestStart = curStart;
            }
            curLen = 0;
        }
    }

    for (int i = 0; i < maxLen; i++) {
        printf("%c", s[bestStart + i]);
    }
    printf("\n");
    return 0;
}
