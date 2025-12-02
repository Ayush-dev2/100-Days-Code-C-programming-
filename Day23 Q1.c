#include <stdio.h>
int main() {
    int n; scanf("%d", &n);
    float sum=0;
    for(int i=1;i<=n;i++)
        sum += (2*i) / (float)(2*i+1);
    printf("Approximate sum: %.2f\n",sum);
    return 0;
}

