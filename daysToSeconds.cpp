#include <iostream>

int main() {
    int days;
    
    // Prompt user for input
    std::cout << "Enter the number of days: ";
    std::cin >> days;
    
    // Calculate seconds (using long long to prevent overflow on very large numbers)
    long long seconds = days * 24LL * 60LL * 60LL;
    
    // Display result
    std::cout << days << " days is equivalent to " << seconds << " seconds." << std::endl;
    
    return 0;
}