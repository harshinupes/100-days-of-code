#include <stdio.h>

int factorial(int d) {
    int f = 1;
    for (int i = 2; i <= d; i++) {
        f *= i;
    }
    return f;
}

int main() {
    int n, temp, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while (temp > 0) {
        sum += factorial(temp % 10);
        temp /= 10;
    }

    if (n > 0 && sum == n) {
        printf("Strong number\n");
    } else {
        printf("Not strong number\n");
    }

    return 0;
}
