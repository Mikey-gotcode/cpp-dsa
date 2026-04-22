#include <iostream>

int main() {
    double x = 0.0;
    double y = 20.0;
    
    // REPEAT ... UNTIL translates to a do...while loop in C++
    do {
        y -= 4.0;             // SUBTRACT 4 FROM Y
        if (y != 0) {         // Safety check to prevent division by zero
            x += (2.0 / y);   // ADD 2/y TO X
        }
    } while (y >= 6.0);       // UNTIL Y IS LESS THAN 6 (continues while y >= 6)
    
    // DISPLAY X
    std::cout << "The final value of X is: " << x << std::endl;
    
    return 0;
}