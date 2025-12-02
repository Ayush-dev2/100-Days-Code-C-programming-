#include <stdio.h>

typedef struct {
    char name[100];
    int roll;
    float marks;
} Student;

int main() {
    Student s[5];
    int i, maxIndex = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter name: ");
        getchar();
        fgets(s[i].name, sizeof(s[i].name), stdin);
        printf("Enter roll: ");
        scanf("%d", &s[i].roll);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
        if (i == 0 || s[i].marks > s[maxIndex].marks)
            maxIndex = i;
    }

    printf("Top Student:\n");
    printf("Name: %s", s[maxIndex].name);
    printf("Roll: %d\n", s[maxIndex].roll);
    printf("Marks: %.2f\n", s[maxIndex].marks);

    return 0;
}

