/* Read 5 values into an array and print them */
#include <stdio.h>

int main(void) {
    int a[5], i;

    printf("Enter 5 values:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}
