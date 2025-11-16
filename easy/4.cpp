#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid Input!");
        return 0;
    }

    for (i = 1; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }

    if (sum == n)
        printf("Its a Perfect Number");
    else
        printf("Its NOT a Perfect Number");

    return 0;
} 
