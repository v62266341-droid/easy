#include <stdio.h>

float square(float x) {
    return x * x;
}

int main() {
    float n;
    scanf("%f", &n);
    printf("The square of %.2f is : %.2f", n, square(n));
    return 0;
}
