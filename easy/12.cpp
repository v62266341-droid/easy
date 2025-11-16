#include <stdio.h>

int main() {
    int a[] = {16, 18, 27, 16, 23, 21, 19};
    int n = 7;
    int i, j, count = 0, flag;

    for (i = 0; i < n; i++) {

        if (a[i] <= 1) continue;

        flag = 0;
        for (j = 2; j < a[i]; j++) {
            if (a[i] % j == 0) {
                flag = 1;
                break;
            }
        }

        if (flag == 1)
            count++;
    }

    printf("Number of Composite Numbers = %d", count);

    return 0;
}
