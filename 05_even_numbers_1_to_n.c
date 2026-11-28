/* Print all even numbers from 1 to n */
#include <stdio.h>

int main(void) {
    int n, i;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
