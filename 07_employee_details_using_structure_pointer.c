#include <stdio.h>

struct employee {
    int id;
    char name[50];
    float salary;
};

int main(void) {
    struct employee e;
    struct employee *ptr = &e;

    printf("Enter employee ID: ");
    scanf("%d", &ptr->id);

    printf("Enter employee name: ");
    scanf("%49s", ptr->name);

    printf("Enter employee salary: ");
    scanf("%f", &ptr->salary);

    printf("\nEmployee Details\n");
    printf("ID: %d\n", ptr->id);
    printf("Name: %s\n", ptr->name);
    printf("Salary: %.2f\n", ptr->salary);

    return 0;
}
