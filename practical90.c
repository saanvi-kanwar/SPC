// Compound Interest Calculator with Type Casting bookmark_border
// Write a C program that reads the principal amount (as an integer), rate of interest, and time period (both as floats) from the user. Compute the compound interest and display the result rounded to 2 decimal places. Ensure the integer principal is correctly type-cast to a float before calculation, and use appropriate format specifiers for output.


#include <stdio.h>
#include <math.h>

int main()
{
    int p;
    float r, t, amount, ci;

    printf("Enter principal amount: ");
    scanf("%d", &p);

    printf("Enter rate of interest: ");
    scanf("%f", &r);

    printf("Enter time period: ");
    scanf("%f", &t);

    amount = (float)p * pow(1 + r / 100, t);

    ci = amount - (float)p;

    printf("Compound Interest = %.2f", ci);

    return 0;
}
