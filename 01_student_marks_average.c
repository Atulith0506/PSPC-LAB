#include <stdio.h>

struct student {
    char name[50];
    int roll;
    char gender;
    float marks[3];
    float average;
};

int main(void) {
    struct student s;
    int i;
    float sum = 0;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter gender (M/F): ");
    scanf(" %c", &s.gender);

    printf("Enter 3 subject marks:\n");
    for (i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        sum += s.marks[i];
    }

    s.average = sum / 3.0f;

    printf("\nStudent Details\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll);
    printf("Gender: %c\n", s.gender);

    for (i = 0; i < 3; i++) {
        printf("Mark %d: %.2f\n", i + 1, s.marks[i]);
    }

    printf("Average: %.2f\n", s.average);
    return 0;
}
