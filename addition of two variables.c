#include <stdio.h>

int main() {
    int a, b, sum;

    // Ask the user to enter two values
    printf("Enter value for variable a: ");
    scanf("%d", &a);

    printf("Enter value for variable b: ");
    scanf("%d", &b);

    // Add the two variables
    sum = a + b;

    // Display the result
    printf("Sum of %d and %d is: %d\n", a, b, sum);

    return 0;
}
