#include <stdio.h>
#include <math.h>
int main() {
    int n, sum=0, orig, digits=0; scanf("%d",&n); orig=n;
    int temp=n;
    while(temp>0) {digits++; temp/=10;}
    temp=n;
    while(temp>0) {sum+=pow(temp%10,digits); temp/=10;}
    if(sum==orig) printf("Armstrong\n");
    else printf("Not Armstrong\n");
    return 0;
}

