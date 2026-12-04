#include <stdio.h>

struct sample {
    char ch;
    int num;
    float value;
};

union data {
    char ch;
    int num;
    float value;
};

int main(void) {
    struct sample s;
    union data u;

    printf("Structure values\n");
    s.ch = 'A';
    s.num = 10;
    s.value = 25.5f;

    printf("Character: %c\n", s.ch);
    printf("Integer: %d\n", s.num);
    printf("Float: %.2f\n", s.value);
    printf("Size of structure: %zu bytes\n", sizeof(s));

    printf("\nUnion values\n");

    u.ch = 'A';
    printf("Character: %c\n", u.ch);

    u.num = 10;
    printf("Integer: %d\n", u.num);

    u.value = 25.5f;
    printf("Float: %.2f\n", u.value);
    printf("Size of union: %zu bytes\n", sizeof(u));

    return 0;
}
