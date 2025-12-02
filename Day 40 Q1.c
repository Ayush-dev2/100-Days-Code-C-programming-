#include <stdio.h>
int main() {
    int r,c,i,j;
    printf("Rows and columns: ");
    scanf("%d%d", &r, &c);
    int m[r][c];
    printf("Enter elements:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&m[i][j]);
    // Print diagonals from top-left to bottom-right
    for (int k = 0; k < r+c-1; k++) {
        for (i=0;i<r;i++) {
            j = k - i;
            if(j>=0 && j<c)
                printf("%d ",m[i][j]);
        }
        printf("\n");
    }
    return 0;
}

