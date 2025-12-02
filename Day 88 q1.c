#include <stdio.h>

typedef enum {
    ONE, TWO, THREE, FOUR
} Numbers;

int main() {
    Numbers n;
    const char *names[] = {"ONE","TWO","THREE","FOUR"};

    for (n = ONE; n <= FOUR; n++) {
        printf("%s = %d\n", names[n], n);
    }

    return 0;
}

