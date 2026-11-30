#include <iostream>

int main() {
    // Initialize variables using double for decimal precision
    double celsius = 0.0;
    const double RATIO = 9.0 / 5.0; // Use 9.0 / 5.0 to avoid integer division
    const double OFFSET = 32.0;

    // Ask the user for input
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Calculate Fahrenheit
    double fahrenheit = (celsius * RATIO) + OFFSET;

    // Output the result
    std::cout << celsius << "°C is equal to " << fahrenheit << "°F" << std::endl;

    return 0;
}
