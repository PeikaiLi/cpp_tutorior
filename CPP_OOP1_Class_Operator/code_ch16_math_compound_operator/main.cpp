#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    Length x {1};
    Length y {5};

    x += y;
    std::cout << (x);

    return 0;

    
}

