#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("a += b: %d\n", a + b);
    printf("a -= b: %d\n", a - b);
    printf("a *= b: %d\n", a * b);

    if (b != 0) {
        printf("a /= b: %d\n", a / b);
        printf("a %%= b: %d\n", a % b);
    } else {
        printf("Division and modulus are not possible when b is zero.\n");
    }

    return 0;
}
