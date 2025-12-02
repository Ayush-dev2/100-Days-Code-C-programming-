#include <stdio.h>
#include <math.h>
int main() {
    double a,b,c, d;
    scanf("%lf %lf %lf", &a, &b, &c);
    d = b*b - 4*a*c;
    if(d > 0) {
        double r1 = (-b+sqrt(d))/(2*a);
        double r2 = (-b-sqrt(d))/(2*a);
        printf("Roots are real and different: %.0f, %.0f\n", r1, r2);
    }
    else if(d == 0) {
        double r = -b/(2*a);
        printf("Roots are real and same: %.0f\n", r);
    }
    else {
        printf("Roots are complex\n");
    }
    return 0;
}

