#include <stdio.h>
int fact(int n){ return (n<=1)?1:n*fact(n-1);}
int main() {
    int n,sum=0,temp; scanf("%d",&n); temp=n;
    while(temp){sum+=fact(temp%10); temp/=10;}
    if(sum==n) printf("Strong number\n");
    else printf("Not strong number\n");
    return 0;
}

