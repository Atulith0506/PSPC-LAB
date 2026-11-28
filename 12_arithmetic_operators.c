#include <stdio.h>

int main()
{
    int a, b;
    float division;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Addition of a and b is %d\n", a + b);
    printf("Subtraction of a and b is %d\n", a - b);
    printf("Multiplication of a and b is %d\n", a * b);

    if (b != 0)
    {
        division = (float)a / b;
        printf("Division of a and b is %.2f\n", division);
        printf("Modulus of a and b is %d\n", a % b);
    }
    else
    {
        printf("Division and modulus by zero are not possible.\n");
    }

    return 0;
}
