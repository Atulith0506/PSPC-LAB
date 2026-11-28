/* Read an array and print its elements in reverse order */
#include <stdio.h>

int main(void) {
    int n, i;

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
    }

    printf("Array in reverse order:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
