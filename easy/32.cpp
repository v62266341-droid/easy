#include <stdio.h>

struct Complex {
    int real;
    int imag;
};

struct Complex add(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real + b.real;
    res.imag = a.imag + b.imag;
    return res;
}

int main() {
    struct Complex c1, c2, sum;

    printf("Enter real & imaginary part of first number: ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter real & imaginary part of second number: ");
    scanf("%d %d", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("Real part of addition: %d\n", sum.real);
    printf("Imaginary part of addition: %d\n", sum.imag);

    return 0;
} 
