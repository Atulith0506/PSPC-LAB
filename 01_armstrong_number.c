/* Check whether a number is an Armstrong number */
#include <stdio.h>

int main(void) {
    int number, original, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    original = number;
    while (number > 0) {
        digit = number % 10;
        sum = sum + digit * digit * digit;
        number = number / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);

    return 0;
}
