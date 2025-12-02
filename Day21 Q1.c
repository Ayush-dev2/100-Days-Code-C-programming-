x	#include <stdio.h>
#include <math.h>
int main() {
    int n, first, last, digits=0; scanf("%d", &n);
    int temp = n; last = n%10;
    while(temp) { temp/=10; digits++; }
    first = n / (int)pow(10, digits-1);
    if(digits==1) { printf("%d\n", n); return 0; }
    int middle = n % (int)pow(10,digits-1) / 10;
    printf("%d%d%d\n", last, middle, first);
    return 0;
}

