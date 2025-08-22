#include <iostream>
#include "Array.hpp"
#include "Pair.h"

using namespace std;

int main() {
    Array<int> arr1(5);
    arr1[0] = 10;
    cout << "Element at index 0: " << arr1[0] << endl;

    Array<string> arr2(5);
    arr2[3] = "Hello";
    cout << "Element at index 0: " << arr2[0] << endl;
    cout << "Element at index 3: " << arr2[3] << endl;

    Array<Pair<string,int>> arr3(5);
    arr3[0] = Pair<string,int>("Hello", 1);
    arr3[1] = Pair<string,int>("World", 2);
    cout << "Element at index 0: " << arr3[0].getKey() << ", " << arr3[0].getValue() << endl;
    cout << "Element at index 1: " << arr3[1].getKey() << ", " << arr3[1].getValue() << endl;

    return 0;
}
// g++ -std=c++20 -g main.cpp -o main.exe