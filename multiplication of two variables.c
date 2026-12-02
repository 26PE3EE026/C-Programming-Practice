#include <stdio.h>

int main() {
    int a, b, product;

    // Ask the user to enter two values
    printf("Enter value for variable a: ");
    scanf("%d", &a);

    printf("Enter value for variable b: ");
    scanf("%d", &b);

    // Multiply the two variables
    product = a * b;

    // Display the result
    printf("Product (%d * %d) is: %d\n", a, b, product);

    return 0;
}

