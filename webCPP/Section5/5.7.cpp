#include <iostream>
#include <string>

int main () {


std::string name {"Bhuvi"};
std::cout << "My name is " << name << std::endl;

std::cout << "Enter your favorite color: ";
    std::string color{};
    std::getline(std::cin >> std::ws, color); // read a full line of text into color

}