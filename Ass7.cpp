#include <iostream>

int main() {
    // Implicit Typecasting
    int num1 = 10;
    double num2 = num1; // Implicitly converting int to double
    std::cout << "Implicit Typecasting: " << num2 << std::endl;

    // Explicit Typecasting
    double num3 = 10.5;
    int num4 = static_cast<int>(num3); // Explicitly converting double to int
    std::cout << "Explicit Typecasting: " << num4 << std::endl;

    return 0;
}
