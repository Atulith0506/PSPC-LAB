#include <stdio.h>

void e_avg(int a[], int n);
void o_avg(int a[], int n);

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

    e_avg(a, n);
    o_avg(a, n);

    return 0;
}

void e_avg(int a[], int n)
{
    int i, e_sum = 0, count = 0;
    float avg;

    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
        {
            e_sum = e_sum + a[i];
            count++;
        }
    }

    if (count > 0)
    {
        avg = (float)e_sum / count;
        printf("Average of even numbers = %.2f\n", avg);
    }
    else
    {
        printf("No even numbers in the array.\n");
    }
}

void o_avg(int a[], int n)
{
    int i, o_sum = 0, count = 0;
    float avg;

    for (i = 0; i < n; i++)
    {
        if (a[i] % 2 != 0)
        {
            o_sum = o_sum + a[i];
            count++;
        }
    }

    if (count > 0)
    {
        avg = (float)o_sum / count;
        printf("Average of odd numbers = %.2f\n", avg);
    }
    else
    {
        printf("No odd numbers in the array.\n");
    }
}
