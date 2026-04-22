#include <iostream>

int main() {
    double values[5];
    double sum = 0.0;
    
    // Loop to continually input 5 values
    std::cout << "Please enter 5 numeric values:" << std::endl;
    for (int i = 0; i < 5; ++i) {
        std::cout << "Value " << (i + 1) << ": ";
        std::cin >> values[i];
        
        // Add to running sum
        sum += values[i];
    }
    
    // Calculate and display average
    double average = sum / 5.0;
    std::cout << "The average of the 5 values is: " << average << std::endl;
    
    return 0;
}