#include <stdio.h>

typedef enum {
    ADMIN = 1, USER, GUEST
} Role;

int main() {
    int r;
    Role role;

    printf("Enter role (1-Admin, 2-User, 3-Guest): ");
    scanf("%d", &r);
    role = (Role)r;

    switch (role) {
        case ADMIN: printf("Admin: Full access\n"); break;
        case USER:  printf("User: Limited access\n"); break;
        case GUEST: printf("Guest: Read-only access\n"); break;
        default:    printf("Invalid role\n");
    }

    return 0;
}

