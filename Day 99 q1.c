#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int main() {
    Student *p = (Student *)malloc(sizeof(Student));
    if (!p) return 1;

    printf("Enter name: ");
    fgets(p->name, sizeof(p->name), stdin);
    printf("Enter roll: ");
    scanf("%d", &p->roll);
    printf("Enter marks: ");
    scanf("%f", &p->marks);

    printf("Name: %s", p->name);
    printf("Roll: %d\n", p->roll);
    printf("Marks: %.2f\n", p->marks);

    free(p);
    return 0;
}

