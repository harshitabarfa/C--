#include <iostream>
double calculateArea(double length, double width = 1.0) {
    return length * width;
}

int main() {
    double length, width;

    std::cout << "Enter the length of the rectangle: ";
    std::cin >> length;

    std::cout << "Enter the width of the rectangle (press Enter for default value 1.0): ";
    std::cin >> width;

    // Calculate the area of the rectangle using the function
    double area = calculateArea(length, width);

    std::cout << "The area of the rectangle is: " << area << std::endl;

    return 0;
}
