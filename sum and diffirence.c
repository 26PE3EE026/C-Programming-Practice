#include <stdio.h>

int main() {
    int num1, num2, sum, difference;

    // Ask the user to enter two numbers
    printf("Enter first integer: ");
    scanf("%d", &num1);

    printf("Enter second integer: ");
    scanf("%d", &num2);

    // Calculate sum and difference
    sum = num1 + num2;
    difference = num1 - num2;

    // Display the results
    printf("\nSum: %d + %d = %d\n", num1, num2, sum);
    printf("Difference: %d - %d = %d\n", num1, num2, difference);

    return 0;
}
