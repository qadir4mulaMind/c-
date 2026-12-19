#ifndef MATHS_H
#define MATHS_H

namespace MathFunction {
    double square(double x);
    double cube(double x);
    #ifdef ADVANCED_API
    double power(double base, double exponent);
    #endif
}

#endif