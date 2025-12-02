#include <stdio.h>

typedef enum {
    ADD = 1, SUBTRACT, MULTIPLY
} Operation;

int main() {
    int a, b, choice;
    Operation op;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("1-Add 2-Subtract 3-Multiply: ");
    scanf("%d", &choice);

    op = (Operation)choice;

    switch (op) {
        case ADD:       printf("Result = %d\n", a + b); break;
        case SUBTRACT:  printf("Result = %d\n", a - b); break;
        case MULTIPLY:  printf("Result = %d\n", a * b); break;
        default:        printf("Invalid choice\n");
    }

    return 0;
}

