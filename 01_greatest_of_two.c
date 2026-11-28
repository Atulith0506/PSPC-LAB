#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    (a > b) ? printf("%d is greater\n", a) :
    (b > a) ? printf("%d is greater\n", b) :
              printf("Both numbers are equal\n");

    return 0;
}
