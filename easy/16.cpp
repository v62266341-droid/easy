#include <stdio.h>

int main() {
    int a[] = {15, 14, 25, 14, 32, 14, 31};
    int n = 7, i, j, temp;

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }

    printf("Sorted Array = {");
    for (i = 0; i < n; i++) {
        if (i == 0 || a[i] != a[i - 1])
            printf("%d ", a[i]);
    }
    printf("}");

    return 0;
}
