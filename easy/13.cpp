#include <stdio.h>

int main() {
    int a[] = {16, -18, 27, -16, 23, -21, 19};
    int n = 7;
    int i, count = 0;

    for (i = 0; i < n; i++) {
        if (a[i] < 0)
            count++;
    }

    printf("Number of negative numbers in Array elements = %d", count);

    return 0;
}
