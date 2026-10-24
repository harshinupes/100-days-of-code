#include <stdio.h>

int main() {
    char s[1000];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    int seen[26] = {0};
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            int idx = s[i] - 'a';
            if (seen[idx]) {
                printf("%c\n", s[i]);
                return 0;
            }
            seen[idx] = 1;
        }
    }
    printf("No repeating lowercase alphabet\n");
    return 0;
}
