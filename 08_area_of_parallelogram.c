#include <stdio.h>

int main(void)
{
    int b, h, area;

    printf("Enter base and height:\n");
    scanf("%d %d", &b, &h);

    area = b * h;

    printf("Area of parallelogram = %d\n", area);

    return 0;
}
