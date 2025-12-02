#include <stdio.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int main() {
    Student s;
    Student *p = &s;

    printf("Enter name: ");
    fgets(p->name, sizeof(p->name), stdin);
    printf("Enter roll: ");
    scanf("%d", &p->roll);
    printf("Enter marks: ");
    scanf("%f", &p->marks);

    printf("Name: %s", p->name);
    printf("Roll: %d\n", p->roll);
    printf("Marks: %.2f\n", p->marks);

    return 0;
}

