#include <iostream>
#include "Length.hpp"
using namespace std;

int main() {
    int b(3);  // 直接初始化
    int c{3};  // 列表初始化（C++11 引入，更安全）
    cout << "b: " << b << ", c: " << c << endl;
    // 窄化”（narrowing）是 C++ 里的一个术语，英文是 narrowing conversion
    // {} 可以防止窄化，比如 int c{3.14}; 会报错
    // () 会直接截断，比如 int b(3.14); 结果是 3

    Length first{10};
    Length second{20};

    cout << "first.operator==(second):  " << first.operator==(second) << endl;

    cout << "first == second:" << (first == second) << endl;
    cout << "first != second:" << (first != second) << endl;


    cout << "first == 10:" << (first == 10) << endl;
    cout << "first != 10:" << (first != 10) << endl;

    cout << "first < 10:" << (first < second) << endl;
    cout << "first >= 10:" << (first >= second) << endl;

    return 0;
}

