#include <stdio.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int main() {
    Student s[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter name: ");
        getchar();
        fgets(s[i].name, sizeof(s[i].name), stdin);
        printf("Enter roll: ");
        scanf("%d", &s[i].roll);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    for (i = 0; i < 5; i++) {
        printf("Name: %s", s[i].name);
        printf("Roll: %d\n", s[i].roll);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}

