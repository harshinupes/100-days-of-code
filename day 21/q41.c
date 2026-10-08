#include <stdio.h>

int main() {
    long long num;
    printf("Enter a number: ");
    scanf("%lld", &num);

    if (num < 10 && num > -10) {
        printf("%lld\n", num);
        return 0;
    }

    int sign = 1;
    if (num < 0) {
        sign = -1;
        num = -num;
    }

    long long last = num % 10;
    long long temp = num;
    long long power = 1;
    while (temp >= 10) {
        temp /= 10;
        power *= 10;
    }
    long long first = temp;

    long long middle = (num % power) / 10;
    long long swapped = last * power + middle * 10 + first;

    printf("%lld\n", sign * swapped);
    return 0;
}
