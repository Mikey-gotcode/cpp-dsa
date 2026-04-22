#include <iostream>
#include <cmath> // Required for M_PI and std::pow

int main() {
    double radius;
    
    // Prompt user for radius
    std::cout << "Enter the radius of the sphere: ";
    std::cin >> radius;
    
    // Calculate volume: (4/3) * pi * r^3
    // Note: 4.0/3.0 ensures floating-point division
    double volume = (4.0 / 3.0) * M_PI * std::pow(radius, 3);
    
    // Display result
    std::cout << "The volume of the sphere is: " << volume << std::endl;
    
    return 0;
}