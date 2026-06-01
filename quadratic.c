#include "quadratic.h"
#include <math.h>

int solve_quadratic(double a, double b, double c, double roots[2]) {
    if (fabs(a) < 1e-12) return -1;
    double D = b*b - 4.0*a*c;
    if (D < -1e-12) return 0;
    if (fabs(D) < 1e-12) {
        roots[0] = -b/(2.0*a);
        return 1;
    }
    double sqrt_D = sqrt(D);
    double x1 = (-b - sqrt_D)/(2.0*a);
    double x2 = (-b + sqrt_D)/(2.0*a);
    if (x1 > x2) {
        roots[0] = x2;
        roots[1] = x1;
    } else {
        roots[0] = x1;
        roots[1] = x2;
    }
    return 2;
}
