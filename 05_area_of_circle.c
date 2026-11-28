#include <stdio.h>

int main(void)
{
    float pi = 3.14f, r, area;

    printf("Enter the value of radius:\n");
    scanf("%f", &r);

    area = pi * r * r;

    printf("Area of circle = %.2f\n", area);

    return 0;
}
