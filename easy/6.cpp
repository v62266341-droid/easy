#include <stdio.h>

int main() {
    float age;

    printf("Enter your age: ");
    scanf("%f", &age);

    if (age < 0) {
        printf("Invalid Age!");
        return 0;
    }

    if (age >= 18) {
        printf("You are eligible to vote");
    } else {
        float years_left = 18 - age;
        printf("You are allowed to vote after %.0f years", years_left);
    }

    return 0;
} 
