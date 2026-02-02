
#include <iostream>

// Write the displayNumber function from the example above.

// Show how you can call it with both a literal value (10) and a variable (userValue).

// Demonstrate that it's "pass by value." 
// Inside displayNumber, try to change the number variable (e.g., number = 99;). 
// After the function call in main, print userValue again to show that its value has not changed.


void displayNumber(int number) {
    std::cout << "The number is: " << number << std::endl;
}

int main() {
    displayNumber(10); 
    
    int userValue = 50;
    displayNumber(userValue);
    
    return 0;
}