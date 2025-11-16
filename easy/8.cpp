#include <stdio.h>

int main() {
    int p, q, r, i;

    printf("Enter P: ");
    scanf("%d", &p);

    printf("Enter Q: ");
    scanf("%d", &q);

    printf("Enter R: ");
    scanf("%d", &r);

    printf("Numbers are = ");

    for (i = p; i <= q; i++) {
        int temp = i;
        int skip = 0;

        // Check if digit r exists in number
        while (temp != 0) {
            if (temp % 10 == r) {
                skip = 1;
                break;
            }
            temp /= 10;
        }

        if (skip)
            continue;

        printf("%d ", i);
    }

    return 0;
} 
