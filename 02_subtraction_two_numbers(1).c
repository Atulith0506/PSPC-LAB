#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter a and b values:\n");
    scanf("%d %d", &a, &b);

    c = a - b;

    printf("Subtraction of %d and %d = %d\n", a, b, c);

    return 0;
}
