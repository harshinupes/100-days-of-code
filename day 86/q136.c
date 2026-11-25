#include <stdio.h>
#include <string.h>

enum Choice { ADD, SUBTRACT, MULTIPLY };

int main() {
    char op[32];
    int a, b;
    printf("Enter operation (ADD, SUBTRACT, MULTIPLY) and two numbers: ");
    scanf("%s %d %d", op, &a, &b);

    enum Choice choice;
    if (strcmp(op, "ADD") == 0) choice = ADD;
    else if (strcmp(op, "SUBTRACT") == 0) choice = SUBTRACT;
    else if (strcmp(op, "MULTIPLY") == 0) choice = MULTIPLY;
    else {
        printf("Invalid choice\n");
        return 1;
    }

    switch (choice) {
        case ADD: printf("%d\n", a + b); break;
        case SUBTRACT: printf("%d\n", a - b); break;
        case MULTIPLY: printf("%d\n", a * b); break;
    }
    return 0;
}
