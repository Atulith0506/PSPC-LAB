#include <stdio.h>
#include <math.h>

int main(void)
{
    float x1, y1, x2, y2, distance;

    printf("Enter the coordinates of the first point (x1 y1): ");
    scanf("%f %f", &x1, &y1);

    printf("Enter the coordinates of the second point (x2 y2): ");
    scanf("%f %f", &x2, &y2);

    distance = sqrtf(powf(x2 - x1, 2.0f) + powf(y2 - y1, 2.0f));

    printf("Distance between the two points = %.2f\n", distance);

    return 0;
}
