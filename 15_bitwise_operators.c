#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d%d", &a, &b);

    printf("Bitwise AND (a & b) = %d\n", a & b);
    printf("Bitwise OR (a | b) = %d\n", a | b);
    printf("Bitwise XOR (a ^ b) = %d\n", a ^ b);
    printf("Bitwise NOT (~a) = %d\n", ~a);
    printf("Left shift (a << 1) = %d\n", a << 1);
    printf("Right shift (a >> 1) = %d\n", a >> 1);

    return 0;
}
