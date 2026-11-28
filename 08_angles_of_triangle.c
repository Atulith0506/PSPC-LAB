#include <stdio.h>
#include <math.h>

#define PI 3.14159265358979323846

int main(void)
{
    double a, b, c;
    double angle_A, angle_B, angle_C;
    double cosine_A, cosine_B;

    printf("Enter the three side lengths of the triangle: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a)
    {
        printf("Invalid triangle sides.\n");
        return 1;
    }

    cosine_A = (b * b + c * c - a * a) / (2.0 * b * c);
    cosine_B = (a * a + c * c - b * b) / (2.0 * a * c);

    angle_A = acos(cosine_A) * 180.0 / PI;
    angle_B = acos(cosine_B) * 180.0 / PI;
    angle_C = 180.0 - angle_A - angle_B;

    printf("Angle A = %.2f degrees\n", angle_A);
    printf("Angle B = %.2f degrees\n", angle_B);
    printf("Angle C = %.2f degrees\n", angle_C);

    return 0;
}
