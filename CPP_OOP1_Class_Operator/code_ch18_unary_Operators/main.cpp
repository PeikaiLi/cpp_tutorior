#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    // Length x {1};
    // Length y {5};

    // int x = 10;
    // int y = ++x;// first x = x+1 then y = x
    // int z = x++;// first z = x then x = x+1

    Length first {1};
    std::cout << "First length: " << first << std::endl;

    Length second1 = first++;
    std::cout << "Second1 length: " << second1 << std::endl;

    Length second2 = first++;
    std::cout << "Second2 length: " << second2 << std::endl;

    return 0;
}