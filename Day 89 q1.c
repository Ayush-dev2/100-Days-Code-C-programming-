#include <stdio.h>

typedef enum {
    LOW = 1, MEDIUM = 5, HIGH = 10
} Level;

int main() {
    Level l1 = LOW, l2 = MEDIUM, l3 = HIGH;

    printf("LOW = %d\n", l1);
    printf("MEDIUM = %d\n", l2);
    printf("HIGH = %d\n", l3);

    return 0;
}

