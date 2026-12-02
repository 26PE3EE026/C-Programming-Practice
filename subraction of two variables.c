#include <stdio.h>

int main() {
    int a, b, difference;

    // Ask the user to enter two values
    printf("Enter value for variable a: ");
    scanf("%d", &a);

    printf("Enter value for variable b: ");
    scanf("%d", &b);

    // Subtract variable b from variable a
    difference = a - b;

    // Display the result
    printf("Difference (%d - %d) is: %d\n", a, b, difference);

    return 0;
}
