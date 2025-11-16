#include <stdio.h>

int main() {
    int n, i, j;
    float val = 0.1;

    printf("Number of line: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid Input!");
        return 0;
    }

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("%.1f ", val);
        }
        val += 0.1;
        printf("\n");
    }

    return 0;
} 
