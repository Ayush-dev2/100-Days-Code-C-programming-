#include <stdio.h>
int main() {
    int n, i, j, flag=1;
    printf("Size of square matrix: ");
    scanf("%d",&n);
    int m[n][n], diag[n], k=0;
    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&m[i][j]);
    for(i=0;i<n;i++) diag[i]=m[i][i];
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(diag[i]==diag[j]) flag=0;
    printf(flag?"Distinct\n":"Not distinct\n");
    return 0;
}

