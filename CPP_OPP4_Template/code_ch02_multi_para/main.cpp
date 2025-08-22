#include <iostream>

template<typename T> // <class T> also work
T larger(T a, T b) {
    return (a > b) ? a : b;
}

// templates can have multiple type parameters
template<typename K, typename V> // T...U...V
void display(K key, V value) {
    std::cout << key << ": " << value << std::endl;
}

int main() {    
    // std::cout << larger(1, 2.9) << std::endl; 
    // still bug

    auto res = larger<double>(1, 2.9);
    std::cout << res << std::endl;

    display("Result", res);

    display(1, 'A');
	display<int, int>(1, 2);          // K = int, V = int
	display<int, double>(1, 2.5);     // 强制 V = double


    return 0;
}


//  g++ -std=c++20 -g main.cpp -o main.exe