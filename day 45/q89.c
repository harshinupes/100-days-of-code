#include <stdio.h>

int main() {
    char s[1000], target;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    printf("Enter a character: ");
    scanf(" %c", &target);

    int count = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == target) {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
