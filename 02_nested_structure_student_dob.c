#include <stdio.h>

struct date {
    int day;
    int month;
    int year;
};

struct student {
    char name[50];
    int roll;
    float average;
    struct date dob;
};

int main(void) {
    struct student s;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter average: ");
    scanf("%f", &s.average);

    printf("Enter date of birth (day month year): ");
    scanf("%d %d %d", &s.dob.day, &s.dob.month, &s.dob.year);

    printf("\nStudent Details\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll);
    printf("Average: %.2f\n", s.average);
    printf("Date of Birth: %02d-%02d-%04d\n",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}
