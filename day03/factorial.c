#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Enter a number between 0 and 20");
    }
    else {
        for (i = 1; i <= n; i++) {
            factorial = factorial * i;
        }

        printf("Factorial = %llu", factorial);
    }

    return 0;
}
