#include <stdio.h>
int main() {
    int n; scanf("%d", &n);
    float sum=0;
    for(int i=1;i<=n;i++){
        if(i==1) sum+=1;
        else sum+=((2*i-1)*1.0)/(2*i);
    }
    printf("Approximate sum: %.1f\n", sum);
    return 0;
}

