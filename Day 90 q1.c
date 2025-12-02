#include <stdio.h>

typedef enum {
    MALE = 1, FEMALE, OTHER
} Gender;

typedef struct {
    char name[100];
    Gender gender;
} Person;

int main() {
    Person p;
    int g;

    printf("Enter name: ");
    getchar(); // if previous scanf used
    fgets(p.name, sizeof(p.name), stdin);

    printf("Enter gender (1-Male, 2-Female, 3-Other): ");
    scanf("%d", &g);

    if (g == 1) p.gender = MALE;
    else if (g == 2) p.gender = FEMALE;
    else p.gender = OTHER;

    printf("Name: %s", p.name);
    printf("Gender: ");
    switch (p.gender) {
        case MALE:   printf("Male\n"); break;
        case FEMALE: printf("Female\n"); break;
        case OTHER:  printf("Other\n"); break;
    }

    return 0;
}

