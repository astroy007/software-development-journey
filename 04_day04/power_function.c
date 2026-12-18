#include <stdio.h>

double power(int base, int exponent) {
    double result = 1;
    int i, positiveExponent;

    if (exponent < 0) {
        positiveExponent = -exponent;
    }
    else {
        positiveExponent = exponent;
    }

    for (i = 1; i <= positiveExponent; i++) {
        result = result * base;
    }

    if (exponent < 0) {
        result = 1.0 / result;
    }

    return result;
}

int main() {
    int base, exponent;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exponent);

    if (base == 0 && exponent < 0) {
        printf("Undefined result");
    }
    else {
        printf("Result = %.4f", power(base, exponent));
    }

    return 0;
}
