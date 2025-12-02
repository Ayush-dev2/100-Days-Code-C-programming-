#include <stdio.h>

typedef enum {
    SUCCESS, FAILURE, TIMEOUT
} Status;

int main() {
    Status s = SUCCESS; // or read

    switch (s) {
        case SUCCESS: printf("Operation successful\n"); break;
        case FAILURE: printf("Operation failed\n"); break;
        case TIMEOUT: printf("Operation timed out\n"); break;
    }

    return 0;
}

