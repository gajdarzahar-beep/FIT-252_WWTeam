#include <stdio.h>
#include <math.h>
#include "integral.h"

double square(double x) { return x * x; }
double five(double x) { return 5.0; }

int main() {
    printf("\n=== INTEGRAL TESTS ===\n");
    int ok = 1;
    
    double res = trapezoidal_integral(square, 0, 2, 1000);
    if (fabs(res - 2.666667) < 0.001) {
        printf("PASS: ∫x^2 dx [0,2] = %.4f\n", res);
    } else {
        printf("FAIL: ∫x^2 dx\n");
        ok = 0;
    }
    
    res = trapezoidal_integral(five, 0, 10, 100);
    if (fabs(res - 50.0) < 0.001) {
        printf("PASS: ∫5 dx [0,10] = %.1f\n", res);
    } else {
        printf("FAIL: ∫5 dx\n");
        ok = 0;
    }
    
    return ok ? 0 : 1;
}
