#include <stdio.h>

int main() {
    FILE *fp;
    int roll, n, i;
    char name[50];

    fp = fopen("Student.txt", "w");

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%s", name);

        fprintf(fp, "%d\n%s\n", roll, name);
    }

    fclose(fp);
    printf("Data written to Student.txt\n");
    return 0;
} 
