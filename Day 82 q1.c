#include <stdio.h>

typedef enum {
    RED, YELLOW, GREEN
} Traffic;

int main() {
    Traffic t = RED; // or read from user

    switch (t) {
        case RED:    printf("Stop\n"); break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n"); break;
    }

    return 0;
}

