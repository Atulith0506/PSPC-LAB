#include <stdio.h>

int main(void)
{
    int a[100], n, i;
    int evenCount = 0, oddCount = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }

    printf("Even numbers count = %d\n", evenCount);
    printf("Odd numbers count = %d\n", oddCount);

    printf("Even numbers:\n");
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
            printf("%d ", a[i]);
    }

    printf("\nOdd numbers:\n");
    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
            printf("%d ", a[i]);
    }

    return 0;
}
