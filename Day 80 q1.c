#include <stdio.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int main() {
    FILE *fp;
    Student s;
    int n, i;

    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);
    getchar();

    for (i = 0; i < n; i++) {
        printf("Enter name: ");
        fgets(s.name, sizeof(s.name), stdin);
        printf("Enter roll: ");
        scanf("%d", &s.roll);
        printf("Enter marks: ");
        scanf("%f", &s.marks);
        getchar();

        fprintf(fp, "%s %d %.2f\n", s.name, s.roll, s.marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error reopening file.\n");
        return 1;
    }

    printf("Student Records:\n");
    while (fscanf(fp, "%99s %d %f", s.name, &s.roll, &s.marks) == 3) {
        printf("%s %d %.2f\n", s.name, s.roll, s.marks);
    }

    fclose(fp);
    return 0;
}

