#include <stdio.h>

int main() {
    int marks;

    printf("Enter student marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks");
    }
    else if (marks >= 40) {
        printf("Pass");
    }
    else {
        printf("Fail");
    }

    return 0;
}
