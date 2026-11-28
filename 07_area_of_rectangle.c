#include <stdio.h>

int main(void)
{
    int length, breadth, area;

    printf("Enter length and breadth:\n");
    scanf("%d %d", &length, &breadth);

    area = length * breadth;

    printf("Area of rectangle = %d\n", area);

    return 0;
}
