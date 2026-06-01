#ifndef INTEGRAL_H
#define INTEGRAL_H
typedef double (*func_t)(double);
double trapezoidal_integral(func_t f, double a, double b, int n);
#endif
