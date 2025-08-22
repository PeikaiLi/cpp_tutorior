#include <iostream>
#include "SmartPointer.hpp"
#include <memory>

int main() {

    // int*ptr = new int(42); // 动态分配一个整数
    // SmartPointer sp(ptr); // 使用智能指针管理这个整数

    SmartPointer ptr{new int};
    *ptr = 42; //  
    std::cout << "Value: " << *ptr << std::endl;
    return 0; 
}

// g++ -std=c++20 -g main.cpp SmartPointer.cpp -o main.exe
// 注意：在实际项目中，建议使用 std::unique_ptr 或 std::shared_ptr 来管理动态内存