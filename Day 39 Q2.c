#include <stdio.h>
int main() {
    int n, i, j, sum=0;
    printf("Size of square matrix: ");
    scanf("%d",&n);
    int m[n][n];
    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&m[i][j]);
    for(i=0;i<n;i++)
        sum+=m[i][i];
    printf("Sum: %d\n",sum);
    return 0;
}

