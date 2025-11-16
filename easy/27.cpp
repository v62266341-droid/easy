#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n, i;
    struct Student s[100];

    printf("Enter No. of Students: ");
    scanf("%d", &n);

    for(i=0; i<n; i++) {
        printf("Enter student %d Roll No., Name, Marks: ", i+1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    for(i=0; i<n; i++) {
        printf("\nStudent %d details:\n", i+1);
        printf("Roll no.: %d\n", s[i].roll);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }
    return 0;
}
