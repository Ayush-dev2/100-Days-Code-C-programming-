#include <stdio.h>
int main() {
    int a,b; scanf("%d %d",&a,&b);
    int lcm = (a*b)/1;
    for(int i=(a>b?a:b);;i++)
        if(i%a==0 && i%b==0){lcm=i; break;}
    printf("%d\n",lcm);
    return 0;
}

