#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);
    /*the space before %c in the above line skips leftovr whitespace*/
    printf("You entered: %c", ch);

    return 0;
}
