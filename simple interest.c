#include <stdio.h>

int main() {
    float principal, rate, time, simple_interest;

    // Ask the user for input values
    printf("Enter Principal amount: ");
    scanf("%f", &principal);

    printf("Enter Annual Interest Rate (in %%): ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    // Calculate Simple Interest: SI = (P * R * T) / 100
    simple_interest = (principal * rate * time) / 100.0;

    // Display the result formatted to 2 decimal places
    printf("\nSimple Interest = %.2f\n", simple_interest);
    printf("Total Amount = %.2f\n", principal + simple_interest);

    return 0;
}
