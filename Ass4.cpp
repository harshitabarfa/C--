#include <iostream>

int main()
{
    int x = 5;

    // Using comma operator to replace a block {}
    (x++, std::cout << "The value of x is: " << x << std::endl, x += 5);

    std::cout << "After comma operator, the value of x is: " << x << std::endl;

    return 0;
}