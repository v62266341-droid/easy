#include <stdio.h>

int main() {
    char s[100], *p;
    int count = 0;

    scanf("%s", s);
    p = s;

    while (*p != '\0') {
        count++;
        p++;
    }

    printf("The length of the given string %s is : %d", s, count);

    return 0;
}
