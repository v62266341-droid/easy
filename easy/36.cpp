#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex divide(struct Complex a, struct Complex b) {
    struct Complex res;
    float denominator = (b.real * b.real) + (b.imag * b.imag);

    if (denominator == 0) {
        printf("Division not possible (denominator = 0)\n");
        res.real = res.imag = 0;
        return res;
    }

    res.real = ((a.real * b.real) + (a.imag * b.imag)) / denominator;
    res.imag = ((a.imag * b.real) - (a.real * b.imag)) / denominator;

    return res;
}

int main() {
    struct Complex c1, c2, result;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    result = divide(c1, c2);

    printf("Division result:\n");
    printf("Real part = %f\n", result.real);
    printf("Imaginary part = %f\n", result.imag);

    return 0;
} 
