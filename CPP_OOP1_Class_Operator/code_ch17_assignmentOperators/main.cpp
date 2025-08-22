#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    Length x {1};
    Length y {5};

    x += y;
    std::cout << (x) << std::endl;

    x = y;

    std::cout << (x) << std::endl;

    Length z = x; // Calls copy constructor not assignment operator
    std::cout << (z) << std::endl;

    return 0;
}