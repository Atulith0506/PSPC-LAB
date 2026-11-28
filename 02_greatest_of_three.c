#include <stdio.h>

int main(void)
{
    int a, b, c, greatest;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    greatest = (a > b) ? ((a > c) ? a : c) :
                         ((b > c) ? b : c);

    printf("%d is the greatest\n", greatest);

    return 0;
}
