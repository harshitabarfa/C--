#include <iostream>

// Inline function to find the largest number between two numbers
inline int max(int a, int b) {
    return (a > b) ? a : b;
}

int main() {
    int num1, num2;

    // Input two numbers from the user
    std::cout << "Enter two numbers: ";
    std::cin >> num1 >> num2;

    // Find the largest number using the inline function
    int largest = max(num1, num2);

    std::cout << "The largest number between " << num1 << " and " << num2 << " is: " << largest << std::endl;

    return 0;
}
