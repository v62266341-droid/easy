#include <stdio.h>

int main() {
    int a[] = {16, 18, 27, 16, 23, 21, 19};
    int n = 7, i;

    printf("Reverse Array elements = {");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
    }
    printf("}");

    return 0;
}
