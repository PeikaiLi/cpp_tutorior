#include <iostream>

template<typename T> // <class T> also work
T larger(T a, T b) {
    return (a > b) ? a : b;
}

// int larger(int a, int b) {
//     return (a > b) ? a : b;
// }

// double larger(double a, double b) {
//     return (a > b) ? a : b;
// }

int main() {

    std::cout << larger(1.1, 2.9) << std::endl;
    
    // std::cout << larger(1, 2.9) << std::endl; 
    // still bug

    auto res = larger<double>(1, 2.9);
    std::cout << res << std::endl;




    return 0;
}


//  g++ -std=c++20 -g main.cpp Rectangle.cpp -o main.exe