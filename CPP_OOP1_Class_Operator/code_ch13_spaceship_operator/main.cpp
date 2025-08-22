#include <iostream>
#include "Length.hpp"
#include <compare>

using namespace std;

int main() {
    Length x {1};
    Length y {2};

    if (x < y) {
        cout << "x is less than y" << endl;
    }
    if (x > y) {
        cout << "x is greater than y" << endl;
    }
    if (x != y) {
        cout << "x is not equal to y" << endl;
    }
     
    //  g++ -std=c++20 main.cpp -o main   
    auto result = (x <=> y);
    cout << "x <=> y: " << (result == strong_ordering::less) << endl;

    if (result == strong_ordering::less) {
        cout << "x is less than y" << endl;
    } else if (result == strong_ordering::greater) {
        cout << "x is greater than y" << endl;
    } else {
        cout << "x is equal to y" << endl;
    }

    return 0;
}

