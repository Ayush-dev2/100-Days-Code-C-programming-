#include <stdio.h>
int main() {
    int a,b; scanf("%d %d",&a,&b);
    int gcd;
    for(gcd=(a<b?a:b); gcd>0; gcd--)
        if(a%gcd==0 && b%gcd==0) break;
    printf("%d\n",gcd);
    return 0;
}

