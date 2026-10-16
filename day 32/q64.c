#include <stdio.h>

int main() {
    long long num;
    printf("Enter a number: ");
    scanf("%lld", &num);
    if (num < 0) {
        num = -num;
    }

    int freq[10] = {0};
    if (num == 0) {
        freq[0] = 1;
    } else {
        while (num > 0) {
            freq[num % 10]++;
            num /= 10;
        }
    }

    int bestDigit = 0;
    for (int d = 1; d < 10; d++) {
        if (freq[d] > freq[bestDigit]) {
            bestDigit = d;
        }
    }
    printf("%d\n", bestDigit);
    return 0;
}
