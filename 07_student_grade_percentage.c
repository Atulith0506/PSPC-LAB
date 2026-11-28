/* Print the student's grade according to percentage */
#include <stdio.h>

int main(void) {
    float percentage;

    printf("Enter percentage: ");
    scanf("%f", &percentage);

    if (percentage > 85)
        printf("Grade A\n");
    else if (percentage >= 75)
        printf("Grade B\n");
    else if (percentage >= 65)
        printf("Grade C\n");
    else if (percentage >= 55)
        printf("Grade D\n");
    else if (percentage >= 45)
        printf("Grade E\n");
    else
        printf("Grade F\n");

    return 0;
}
