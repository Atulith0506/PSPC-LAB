#include <stdio.h>
#include <math.h>

int main(void)
{
    double principal, rate, time, amount, compound_interest;

    printf("Enter principal amount: ");
    scanf("%lf", &principal);

    printf("Enter rate of interest (in percent): ");
    scanf("%lf", &rate);

    printf("Enter time (in years): ");
    scanf("%lf", &time);

    amount = principal * pow(1.0 + rate / 100.0, time);
    compound_interest = amount - principal;

    printf("Compound interest = %.2f\n", compound_interest);

    return 0;
}
