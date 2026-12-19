#include <iostream>
#include <stdexcept>
#include "calculator.h"
#include "maths.h"
#include "physics.h"

int main() {
    Calculator calc;
    double a, b, result;
    char op;

    try {
        std::cout << "Enter expression (e.g. 10 + 5): ";
        std::cin >> a >> op >> b;

        switch (op) {
            case '+':
                result = calc.add(a, b);
                break;
            case '-':
                result = calc.sub(a, b);
                break;
            case '*':
                result = calc.mul(a, b);
                break;
            case '/':
                result = calc.div(a, b);
                break;
            default:
                std::cout << "Error: Invalid operator!" << std::endl;
                return 1;
        }
        std::cout << "Result: " << result << std::endl;
    }
    catch (const std::invalid_argument &e)
    {
        std::cout << e.what() << std::endl;
    }

    #ifdef ADVANCED_API
    std::cout << "power: " << MathFunction::power(2,3) << std::endl;
    #endif

    std::cout << "Potential energy: " << Physics::calculatePotentialEnergy(23, 9.8, 10) << std::endl;

    return 0;
}