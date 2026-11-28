#include <stdio.h>

int main(void)
{
    int a, result;

    printf("Enter one number: ");
    scanf("%d", &a);

    result = a++;
    printf("a++ (post-increment): result = %d, a = %d\n", result, a);

    result = a--;
    printf("a-- (post-decrement): result = %d, a = %d\n", result, a);

    result = ++a;
    printf("++a (pre-increment): result = %d, a = %d\n", result, a);

    result = --a;
    printf("--a (pre-decrement): result = %d, a = %d\n", result, a);

    return 0;
}
