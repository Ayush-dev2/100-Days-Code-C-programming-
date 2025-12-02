#include <stdio.h>
int main() {
    int n; scanf("%d", &n);
    int prod=1, found=0, digit;
    while(n>0) {
        digit = n%10;
        if(digit%2!=0) {prod*=digit; found=1;}
        n/=10;
    }
    printf("%d\n", found?prod:1);
    return 0;
}

