#include <iostream>
#include <iomanip> // Required for manipulators

int main()
{
    int num1 = 1234;
    double num2 = 123.456789;

    // Using manipulators to format output
    std::cout << "Default output:" << std::endl;
    std::cout << "Integer: " << num1 << ", Floating point: " << num2 << std::endl;

    std::cout << "\nOutput with manipulators:" << std::endl;
    std::cout << std::setw(10) << std::setfill('*') << "Integer:" << std::setw(10) << num1 << std::endl;
    std::cout << std::setprecision(4) << std::fixed << std::setfill('~') << std::setw(15) << "Floating point:" << std::setw(10) << num2 << std::endl;

    return 0;
}
