#include <stdio.h>
int main() {
    int n, rev=0, orig; scanf("%d", &n); orig=n;
    while(n>0) {rev=rev*10+n%10; n/=10;}
    if(rev==orig) printf("Palindrome\n");
    else printf("Not palindrome\n");
    return 0;
}

