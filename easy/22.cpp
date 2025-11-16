#include <stdio.h>

int main() {
    int a[10], n, i, sum = 0;
    int *p;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;

    for (i = 0; i < n; i++)
        sum += *(p + i);

    printf("The sum of array is : %d", sum);

    return 0;
}
