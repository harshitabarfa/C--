#include <iostream>

int main()
{
    int num1 = 10;
    int num2 = 20;
    int result;

    // Using conditional operator to find the maximum of two numbers
    result = (num1 > num2) ? num1 : num2;

    std::cout << "The maximum of " << num1 << " and " << num2 << " is: " << result << std::endl;

    return 0;
}
