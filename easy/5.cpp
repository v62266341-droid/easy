#include <stdio.h>

int main() {
    float n, square, cube;

    printf("Enter a number: ");
    scanf("%f", &n);

    square = n * n;
    cube = n * n * n;

    printf("Square Number: %.3f\n", square);
    printf("Cube Number: %.3f", cube);

    return 0;
} 
