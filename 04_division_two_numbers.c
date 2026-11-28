#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);

    if (b == 0)
    {
        printf("Division by zero is not possible.\n");
        return 1;
    }

    c = a / b;

    printf("Division of %d and %d = %d\n", a, b, c);

    return 0;
}
