#include <stdio.h>
#include <math.h>

int main() {
    int x, n, choice;
    printf("Enter X: ");
    scanf("%d", &x);

    printf("Enter N: ");
    scanf("%d", &n);

    printf("1. Pow(x,n)\n2. Add(x,n)\n3. Sub(x,n)\n4. Mul(x,n)\n5. Div(x,n)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Pow(%d,%d) = %.0f", x, n, pow(x,n));
            break;

        case 2:
            printf("Add(%d,%d) = %d", x, n, x+n);
            break;

        case 3:
            printf("Sub(%d,%d) = %d", x, n, x-n);
            break;

        case 4:
            printf("Mul(%d,%d) = %d", x, n, x*n);
            break;

        case 5:
            if(n == 0)
                printf("Division not possible (Cannot divide by zero)");
            else
                printf("Div(%d,%d) = %f", x, n, (float)x/n);
            break;

        default:
            printf("Invalid choice");
    }
    return 0;
} 
