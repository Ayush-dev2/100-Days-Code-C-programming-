#include <stdio.h>
#include <string.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int equalStudent(Student a, Student b) {
    return strcmp(a.name, b.name) == 0 &&
           a.roll == b.roll &&
           a.marks == b.marks;
}

int main() {
    Student s1, s2;

    printf("Enter first student name: ");
    fgets(s1.name, sizeof(s1.name), stdin);
    printf("Enter roll and marks: ");
    scanf("%d %f", &s1.roll, &s1.marks);
    getchar();

    printf("Enter second student name: ");
    fgets(s2.name, sizeof(s2.name), stdin);
    printf("Enter roll and marks: ");
    scanf("%d %f", &s2.roll, &s2.marks);

    if (equalStudent(s1, s2))
        printf("Equal\n");
    else
        printf("Not Equal\n");

    return 0;
}

