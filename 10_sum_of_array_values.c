/* Read an array and print the sum of its values */
#include <stdio.h>

int main(void) {
    int n, i, sum = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Please enter a size from 1 to 100.\n");
        return 0;
    }

    int a[100];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    printf("Sum of array values = %d\n", sum);
    return 0;
}
