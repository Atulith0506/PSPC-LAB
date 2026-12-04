#include <stdio.h>

int Reverse(int n);

int main(void)
{
    int x;

    printf("Enter a number to reverse: ");
    scanf("%d", &x);

    printf("Reverse of %d is %d\n", x, Reverse(x));

    return 0;
}

int Reverse(int n)
{
    int rem, sum = 0;

    while (n != 0)
    {
        rem = n % 10;
        sum = sum * 10 + rem;
        n = n / 10;
    }

    return sum;
}
