#include <stdio.h>
#include <string.h>

int main() {
    char s[10000];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    int len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    int lastIdx[256];
    for (int i = 0; i < 256; i++) {
        lastIdx[i] = -1;
    }

    int maxLen = 0, start = 0;
    for (int i = 0; i < len; i++) {
        int ch = s[i];
        if (lastIdx[ch] >= start) {
            start = lastIdx[ch] + 1;
        }
        lastIdx[ch] = i;
        int cur = i - start + 1;
        if (cur > maxLen) {
            maxLen = cur;
        }
    }

    printf("%d\n", maxLen);
    return 0;
}
