/* Print all prime numbers from 1 to n */
#include <stdio.h>

int main(void) {
    int n, i, j, count;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i++) {
        count = 0;

        for (j = 1; j <= i; j++) {
            if (i % j == 0)
                count++;
        }

        if (count == 2)
            printf("%d ", i);
    }

    printf("\n");
    return 0;
}
