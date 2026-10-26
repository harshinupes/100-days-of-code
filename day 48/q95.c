#include <stdio.h>
#include <string.h>

int main() {
    char s1[1000], s2[1000], doubled[2000];
    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    int n1 = strlen(s1);
    if (n1 > 0 && s1[n1 - 1] == '\n') {
        s1[n1 - 1] = '\0';
        n1--;
    }
    int n2 = strlen(s2);
    if (n2 > 0 && s2[n2 - 1] == '\n') {
        s2[n2 - 1] = '\0';
        n2--;
    }

    if (n1 != n2) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(doubled, s1);
    strcat(doubled, s1);

    if (strstr(doubled, s2) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }
    return 0;
}
