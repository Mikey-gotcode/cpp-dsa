#include <iostream>

// Function to compute area
double calculateArea(double side) {
    return side * side;
}

// Function to compute perimeter
double calculatePerimeter(double side) {
    return 4.0 * side;
}

int main() {
    double side;
    
    // Prompt user for side length
    std::cout << "Enter the side length of the square: ";
    std::cin >> side;
    
    // Call functions and display results
    std::cout << "Area of the square: " << calculateArea(side) << std::endl;
    std::cout << "Perimeter of the square: " << calculatePerimeter(side) << std::endl;
    
    return 0;
}