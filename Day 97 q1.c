#include <stdio.h>

typedef struct {
    char name[100];
    int id;
    float salary;
} Employee;

int main() {
    Employee e1, e2;
    FILE *fp;

    printf("Enter name: ");
    fgets(e1.name, sizeof(e1.name), stdin);
    printf("Enter id: ");
    scanf("%d", &e1.id);
    printf("Enter salary: ");
    scanf("%f", &e1.salary);

    fp = fopen("emp.dat", "wb");
    if (!fp) return 1;
    fwrite(&e1, sizeof(Employee), 1, fp);
    fclose(fp);

    fp = fopen("emp.dat", "rb");
    if (!fp) return 1;
    fread(&e2, sizeof(Employee), 1, fp);
    fclose(fp);

    printf("Name: %s", e2.name);
    printf("ID: %d\n", e2.id);
    printf("Salary: %.2f\n", e2.salary);

    return 0;
}

