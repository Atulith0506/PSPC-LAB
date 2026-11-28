#include <stdio.h>

int main(void)
{
    float principal, rate, time, simple_interest;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest (in percent): ");
    scanf("%f", &rate);

    printf("Enter time (in years): ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100.0f;

    printf("Simple interest = %.2f\n", simple_interest);

    return 0;
}
