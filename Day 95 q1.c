#include <stdio.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

Student readStudent(void) {
    Student s;
    printf("Enter name: ");
    fgets(s.name, sizeof(s.name), stdin);
    printf("Enter roll: ");
    scanf("%d", &s.roll);
    printf("Enter marks: ");
    scanf("%f", &s.marks);
    return s;
}

int main() {
    Student s = readStudent();
    printf("Name: %s", s.name);
    printf("Roll: %d\n", s.roll);
    printf("Marks: %.2f\n", s.marks);
    return 0;
}

