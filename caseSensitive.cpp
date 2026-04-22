#include <iostream>
#include <cctype> // Required for std::isupper and std::islower

// Function to determine case
void determineCase(char c) {
    if (std::isupper(c)) {
        std::cout << "The character '" << c << "' is UPPERCASE." << std::endl;
    } else if (std::islower(c)) {
        std::cout << "The character '" << c << "' is LOWERCASE." << std::endl;
    } else {
        std::cout << "The character '" << c << "' is not an alphabetical letter." << std::endl;
    }
}

int main() {
    char inputChar;
    
    // Prompt user for a character
    std::cout << "Enter a single character: ";
    std::cin >> inputChar;
    
    // Check the case
    determineCase(inputChar);
    
    return 0;
}