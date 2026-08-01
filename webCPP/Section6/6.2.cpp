#include <iostream>
#include <cmath>
int main () {
    std::cout << "Enter an integer: ";
    int x{};
    std:: cin >> x;

    std::cout << "Enter another integer: ";
    int y{};
    std:: cin >> y;

    std::cout << "The remainnder is: " << x % y << std::endl;

    if ((x % y) == 0)
        std:: cout << x << " is evenly divisible by " << y << std::endl;
    else
        std::cout << x << " is not evenly divisible by " << y << '\n';

    double x{ std::pow(3.0, 4.0) }; // 3 to the 4th power
    return 0;
}