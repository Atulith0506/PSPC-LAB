#include <stdio.h>

int main(void)
{
    float basic, hra, dra, gross_salary;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    hra = basic * 20.0f / 100.0f;
    dra = basic * 10.0f / 100.0f;
    gross_salary = basic + hra + dra;

    printf("Gross salary = %.2f\n", gross_salary);

    return 0;
}
