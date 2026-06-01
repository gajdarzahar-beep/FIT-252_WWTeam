#include <stdio.h>
#include <math.h>
#include "quadratic.h"

int main() {
    double roots[2];
    int ok = 1;
    
    printf("=== QUADRATIC TESTS ===\n");
    
    if (solve_quadratic(0,2,3,roots) != -1) {
        printf("FAIL: a=0\n");
        ok = 0;
    } else printf("PASS: a=0\n");
    
    if (solve_quadratic(1,0,-1,roots) != 2) {
        printf("FAIL: x^2-1=0\n");
        ok = 0;
    } else printf("PASS: x^2-1=0 -> roots: %.0f, %.0f\n", roots[0], roots[1]);
    
    if (solve_quadratic(1,0,0,roots) != 1) {
        printf("FAIL: x^2=0\n");
        ok = 0;
    } else printf("PASS: x^2=0 -> root: %.0f\n", roots[0]);
    
    if (solve_quadratic(1,0,1,roots) != 0) {
        printf("FAIL: x^2+1=0\n");
        ok = 0;
    } else printf("PASS: x^2+1=0 -> no roots\n");
    
    return ok ? 0 : 1;
}
