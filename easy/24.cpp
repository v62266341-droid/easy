#include <stdio.h>

int check(int n) {
    return n % 2;
}

int main() {
    int n;
    scanf("%d", &n);

    if (check(n) == 0)
        printf("The entered number is even.");
    else
        printf("The entered number is odd.");

    return 0;
}
