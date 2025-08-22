#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    
    Length x {1};

    // operator int() const; // Conversion operator to int
    // int y = x; // cannot work in explicit version
    // std::cout << "Length x: " << x << ", int y: " << y << std::endl;

    int z = static_cast<int>(x);
    std::cout << "Length x: " << x << ", int z: " << z << std::endl;

    return 0;
}