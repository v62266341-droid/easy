#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int m1, m2, m3;
};

int main() {
    struct Student s;
    int total;
    float per;

    printf("Enter RollNo: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter three subject marks: ");
    scanf("%d %d %d", &s.m1, &s.m2, &s.m3);

    total = s.m1 + s.m2 + s.m3;
    per = total / 3.0;

    printf("rollno=%d\n", s.roll);
    printf("Name=%s\n", s.name);
    printf("m1=%d m2=%d m3=%d total=%d per=%f\n", s.m1, s.m2, s.m3, total, per);

    return 0;
} 
