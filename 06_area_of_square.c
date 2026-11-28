#include <stdio.h>

int main(void)
{
    int a, area;

    printf("Enter side value:\n");
    scanf("%d", &a);

    area = a * a;

    printf("Area of square = %d\n", area);

    return 0;
}
