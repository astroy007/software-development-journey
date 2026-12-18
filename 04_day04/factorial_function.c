#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }

    return fact;
}

int main() {
    int num;

    printf("Enter a number (0 to 20): ");
    scanf("%d", &num);

    if (num < 0 || num > 20) {
        printf("Invalid input");
    }
    else {
        printf("Factorial = %llu", factorial(num));
    }

    return 0;
}
