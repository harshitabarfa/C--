#include <iostream>

// Function that takes a constant integer argument
void printNumber(const int num) {
    std::cout << "The number is: " << num << std::endl;
}

int main() {
    int x = 10;
    printNumber(x);
    return 0;
}
