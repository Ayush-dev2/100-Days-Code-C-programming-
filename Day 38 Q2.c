#include <stdio.h>
int main() {
    int r, c, i, j, flag=1;
    printf("Rows and columns: ");
    scanf("%d%d",&r,&c);
    int m[r][c];
    printf("Enter elements:\n");
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&m[i][j]);
    if(r!=c) flag=0;
    else {
        for(i=0;i<r;i++)
            for(j=0;j<c;j++)
                if(m[i][j]!=m[j][i]) {
                    flag=0;
                    break;
                }
    }
    printf(flag ? "Symmetric\n" : "Not symmetric\n");
    return 0;
}

