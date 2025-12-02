#include <stdio.h>
int main() {
    int n=5, i, j;
    for(i=1; i<=2*n-1; i++) {
        int stars = (i <= n) ? 2*i-1 : 2*(2*n-i)-1;
        for(j=0;j<(2*n-1-stars)/2;j++) printf(" ");
        for(j=0;j<stars;j++) printf("*");
        printf("\n");
    }
    return 0;
}

