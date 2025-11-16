#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n, i;
    struct Student s[100], *ptr;

    printf("Enter No. of Students: ");
    scanf("%d", &n);

    ptr = s;

    for(i=0; i<n; i++) {
        printf("Enter student %d Roll No., Name, Marks: ", i+1);
        scanf("%d %s %f", &(ptr+i)->roll, (ptr+i)->name, &(ptr+i)->marks);
    }

    for(i=0; i<n; i++) {
        printf("\nStudent %d details:\n", i+1);
        printf("Roll no.: %d\n", (ptr+i)->roll);
        printf("Name: %s\n", (ptr+i)->name);
        printf("Marks: %.2f\n", (ptr+i)->marks);
    }
    return 0;
} 
