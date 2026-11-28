#include <stdio.h>

int main(void)
{
    float salary, bonus, total_salary;

    printf("Enter salary: ");
    scanf("%f", &salary);

    bonus = salary * 10.0f / 100.0f;
    total_salary = salary + bonus;

    printf("Bonus = %.2f\n", bonus);
    printf("Total salary = %.2f\n", total_salary);

    return 0;
}
