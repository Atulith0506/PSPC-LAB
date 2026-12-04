#include <stdio.h>

struct complex {
    float real;
    float img;
};

struct complex sum(struct complex n1, struct complex n2) {
    struct complex result;

    result.real = n1.real + n2.real;
    result.img = n1.img + n2.img;

    return result;
}

int main(void) {
    struct complex a, b, c;

    printf("Enter real and imaginary parts of first complex number: ");
    scanf("%f %f", &a.real, &a.img);

    printf("Enter real and imaginary parts of second complex number: ");
    scanf("%f %f", &b.real, &b.img);

    c = sum(a, b);

    printf("Sum of two complex numbers = %.2f %+.2fi\n",
           c.real, c.img);

    return 0;
}
