#include <stdio.h>

int linear_search(int a[], int n, int key, int i)
{
    if (i == n)
        return -1;

    if (a[i] == key)
        return i;

    return linear_search(a, n, key, i + 1);
}

int main()
{
    int a[100], n, key, i, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Enter a number of elements between 1 and 100.\n");
        return 0;
    }

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    result = linear_search(a, n, key, 0);

    if (result == -1)
        printf("Element not found.\n");
    else
        printf("Element found at position %d\n", result + 1);

    return 0;
}

/* Sample input:
   5
   10 20 30 40 50
   30
   Sample output: Element found at position 3
*/
