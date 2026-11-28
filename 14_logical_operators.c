#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("(a > b) && (a < 10) = %d\n", (a > b) && (a < 10));
    printf("(a > b) || (a < 10) = %d\n", (a > b) || (a < 10));
    printf("!(a > b) = %d\n", !(a > b));

    return 0;
}
