#include "calculator.h"
#include <stdexcept>

double Calculator::add(double a, double b) {
    return a + b;
}

double Calculator::sub(double a, double b) {
    return a - b;
}

double Calculator::mul(double a, double b) {
    return a * b;
}

double Calculator::div(double a, double b) {
    if (b == 0) {
        throw std::invalid_argument("Error: Division by zero!");
    }
    return a / b;
}