#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);

    c = a * b;

    printf("Multiplication of %d and %d = %d\n", a, b, c);

    return 0;
}
