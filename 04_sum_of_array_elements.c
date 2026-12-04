#include <stdio.h>

int sum(int a[], int n);

int main(void)
{
    int a[100], n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Sum of elements = %d\n", sum(a, n));

    return 0;
}

int sum(int a[], int n)
{
    int i, total = 0;

    for (i = 0; i < n; i++)
    {
        total = total + a[i];
    }

    return total;
}
