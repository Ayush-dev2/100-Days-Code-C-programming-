#include <stdio.h>

typedef enum {
    VAL1 = 10,
    VAL2,
    VAL3,
    VAL4
} MyEnum;

int main() {
    printf("VAL1 = %d\n", VAL1);
    printf("VAL2 = %d\n", VAL2);
    printf("VAL3 = %d\n", VAL3);
    printf("VAL4 = %d\n", VAL4);
    return 0;
}

