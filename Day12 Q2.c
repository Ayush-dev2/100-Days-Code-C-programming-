#include <stdio.h>
int main() {
    int units, amt=0; scanf("%d", &units);
    if(units <= 100) amt = units*5;
    else if(units <= 200) amt = 100*5 + (units-100)*7;
    else if(units <= 300) amt = 100*5 + 100*7 + (units-200)*10;
    else amt = 100*5 + 100*7 + 100*10 + (units-300)*12;
    printf("Bill: ?%d\n", amt);
    return 0;
}

