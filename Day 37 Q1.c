#include <stdio.h>
int main() {
    int r, c, i, j;
    printf("Rows and columns: ");
    scanf("%d%d", &r, &c);
    int m[r][c], rowSum[r];
    printf("Enter elements:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&m[i][j]);
    for(i=0;i<r;i++) {
        rowSum[i]=0;
        for(j=0;j<c;j++)
            rowSum[i]+=m[i][j];
    }
    printf("Row sums: ");
    for(i=0;i<r;i++)
        printf("%d ", rowSum[i]);
    return 0;
}

