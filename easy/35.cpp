#include <stdio.h>

struct Complex {
    int real;
    int imag;
};

struct Complex multiply(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = (a.real * b.real) - (a.imag * b.imag);
    res.imag = (a.real * b.imag) + (a.imag * b.real);
    return res;
}

int main() {
    struct Complex c1, c2, mul;

    printf("Enter real & imaginary part of first number: ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter real & imaginary part of second number: ");
    scanf("%d %d", &c2.real, &c2.imag);

    mul = multiply(c1, c2);

    printf("Real part of multiplication: %d\n", mul.real);
    printf("Imaginary part of multiplication: %d\n", mul.imag);

    return 0;
} 
