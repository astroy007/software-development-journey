#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a == b && b == c) {
        printf("No second-largest distinct number");
    }
    else if (a >= b && a >= c) {
        if (b >= c)
            printf("Second largest = %d", b);
        else
            printf("Second largest = %d", c);
    }
    else if (b >= a && b >= c) {
        if (a >= c)
            printf("Second largest = %d", a);
        else
            printf("Second largest = %d", c);
    }
    else {
        if (a >= b)
            printf("Second largest = %d", a);
        else
            printf("Second largest = %d", b);
    }

    return 0;
}
