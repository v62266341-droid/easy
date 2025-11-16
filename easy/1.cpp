#include <stdio.h>

int main() {
    int x, n, choice;
    int i, power = 1;

    
    printf("Enter the value of X: ");
    scanf("%d", &x);

    printf("Enter the value of N: ");
    scanf("%d", &n);

    
    printf("\n1. Pow(x,n)");
    printf("\n2. Add(x,n)");
    printf("\n3. Sub(x,n)");
    printf("\n4. Mul(x,n)");
    printf("\n5. Div(x,n)");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    
    if (choice == 1) {
        for (i = 0; i < n; i++) {
            power = power * x;
        }
        printf("Pow(%d,%d) = %d", x, n, power);
    }
    else if (choice == 2) {
        printf("Add(%d,%d) = %d", x, n, x + n);
    }
    else if (choice == 3) {
        printf("Sub(%d,%d) = %d", x, n, x - n);
    }
    else if (choice == 4) {
        printf("Mul(%d,%d) = %d", x, n, x * n);
    }
    else if (choice == 5) {
        if (n == 0) {
            printf("Division by zero is not possible!");
        } else {
            printf("Div(%d,%d) = %.2f", x, n, (float)x / n);
        }
    }
    else {
        printf("Invalid Choice!");
    }

    return 0;
}

