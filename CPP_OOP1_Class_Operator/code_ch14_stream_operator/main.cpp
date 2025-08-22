#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    Length x {1};
    Length y;

    std::cout << x;
    std::cin >> y;
    std::cout << std::endl;
    std::cout << y;

    return 0;
}

