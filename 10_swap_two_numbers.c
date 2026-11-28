#include <stdio.h>

int main(void)
{
    int x, y, temp;

    printf("Enter x value:\n");
    scanf("%d", &x);

    printf("Enter y value:\n");
    scanf("%d", &y);

    temp = x;
    x = y;
    y = temp;

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}
