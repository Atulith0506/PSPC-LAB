#include <stdio.h>

void oddPosition(int a[], int n);
void evenPosition(int a[], int n);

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

    printf("Elements at odd positions:\n");
    oddPosition(a, n);

    printf("\nElements at even positions:\n");
    evenPosition(a, n);

    printf("\n");
    return 0;
}

void oddPosition(int a[], int n)
{
    int i;

    for (i = 0; i < n; i += 2)
    {
        printf("%d\t", a[i]);
    }
}

void evenPosition(int a[], int n)
{
    int i;

    for (i = 1; i < n; i += 2)
    {
        printf("%d\t", a[i]);
    }
}
