#include <stdio.h>

int main()
{
    int a, b, remainder;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
/*second number mustn't be 0*/
    remainder = a % b;

    printf("Remainder = %d", remainder);

    return 0;
}
