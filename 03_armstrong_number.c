#include <stdio.h>
#include <math.h>

int Armstrong(int n);

int main(void)
{
    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    if (Armstrong(x) == 1)
    {
        printf("%d is an Armstrong number.\n", x);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", x);
    }

    return 0;
}

int Armstrong(int n)
{
    int temp, rem, count = 0;
    int sum = 0;

    if (n < 0)
    {
        return 0;
    }

    temp = n;

    do
    {
        count++;
        temp = temp / 10;
    } while (temp != 0);

    temp = n;

    do
    {
        rem = temp % 10;
        sum = sum + (int)pow(rem, count);
        temp = temp / 10;
    } while (temp != 0);

    return sum == n;
}
