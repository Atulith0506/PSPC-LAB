#include <stdio.h>

int main(void)
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("The ASCII value of the given character is %d\n", ch);

    return 0;
}
