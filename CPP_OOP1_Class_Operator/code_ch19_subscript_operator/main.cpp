#include <iostream>
#include "Array.hpp"

using namespace std;

int main() {
    Array arr(5);
    arr[0] = 10;

    cout << "Element at index 0: " << arr[0] << endl;
    // arr[10];
    // Element at index 0: 10
    // terminate called after throwing an instance of 'std::invalid_argument'

    return 0;
}
// g++ -std=c++20 -g main.cpp Array.cpp -o main.exe