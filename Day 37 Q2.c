#include <stdio.h>
int main() {
    int r, c, i, j;
    printf("Rows and columns: ");
    scanf("%d%d", &r, &c);
    int m[r][c], t[c][r];
    printf("Enter elements:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&m[i][j]);
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            t[j][i]=m[i][j];
    printf("Transpose:\n");
    for(i=0;i<c;i++) {
        for(j=0;j<r;j++)
            printf("%d ",t[i][j]);
        printf("\n");
    }
    return 0;
}

