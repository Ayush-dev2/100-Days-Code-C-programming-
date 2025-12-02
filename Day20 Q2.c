#include <stdio.h>
#include <string.h>
int main() {
    char s[32]; scanf("%s", s);
    for(int i=0; s[i]; i++)
        if(s[i]=='1') printf("0");
        else if(s[i]=='0') printf("1");
    printf("\n");
    return 0;
}

