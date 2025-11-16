#include <stdio.h>

struct Complex {
    int real;
    int imag;
};

struct Complex subtract(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real - b.real;
    res.imag = a.imag - b.imag;
    return res;
}

int main() {
    struct Complex c1, c2, diff;

    printf("Enter real & imaginary part of first number: ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter real & imaginary part of second number: ");
    scanf("%d %d", &c2.real, &c2.imag);

    diff = subtract(c1, c2);

    printf("Real part of Subtraction: %d\n", diff.real);
    printf("Imaginary part of Subtraction: %d\n", diff.imag);

    return 0;
} 
