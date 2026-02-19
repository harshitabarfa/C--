#include <iostream>

int main()
{
    // Dynamic memory allocation using new
    int *ptr = new int;

    // Assigning value to the dynamically allocated memory
    *ptr = 42;

    std::cout << "Dynamically allocated value: " << *ptr << std::endl;

    // Dynamic memory deallocation using delete
    delete ptr;
    return 0;
}
