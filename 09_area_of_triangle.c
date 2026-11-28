#include <stdio.h>

int main(void)
{
    float b, h, area;

    printf("Enter base and height of triangle:\n");
    scanf("%f %f", &b, &h);

    area = 0.5f * b * h;

    printf("Area of triangle = %.2f\n", area);

    return 0;
}
