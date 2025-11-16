#include <stdio.h>

int main() {
    int a[] = {16, 18, 27, 16, 23, 21, 19};
    int n = 7, i, key = 23;

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            printf("Given element %d is found at %d th position", key, i + 1);
            return 0;
        }
    }

    printf("Element not found");
    return 0;
}
