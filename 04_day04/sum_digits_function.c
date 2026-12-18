#include <stdio.h>

int sumDigits(int n) {
    int sum = 0;

    while (n != 0) {
        sum = sum + n % 10;
        n = n / 10;
    }

    return sum;
}

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        num = -num;
    }

    printf("Sum of digits = %d", sumDigits(num));

    return 0;
}
