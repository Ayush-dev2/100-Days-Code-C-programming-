#include <stdio.h>

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    char name[100];
    int id;
    Date join;
} Employee;

int main() {
    Employee e;

    printf("Enter name: ");
    fgets(e.name, sizeof(e.name), stdin);
    printf("Enter id: ");
    scanf("%d", &e.id);
    printf("Enter joining date (dd mm yyyy): ");
    scanf("%d %d %d", &e.join.day, &e.join.month, &e.join.year);

    printf("Name: %s", e.name);
    printf("ID: %d\n", e.id);
    printf("Joining Date: %02d-%02d-%04d\n",
           e.join.day, e.join.month, e.join.year);

    return 0;
}

