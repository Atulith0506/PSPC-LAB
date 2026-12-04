#include <stdio.h>

void Perfect(int n);

int main(void)
{
    int x;

    printf("Enter a number: ");
    scanf("%d", &x);

    Perfect(x);

    return 0;
}

void Perfect(int n)
{
    int i, sum = 0;

    for (i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
    }

    if (n > 0 && sum == n)
    {
        printf("%d is a perfect number.\n", n);
    }
    else
    {
        printf("%d is not a perfect number.\n", n);
    }
}
