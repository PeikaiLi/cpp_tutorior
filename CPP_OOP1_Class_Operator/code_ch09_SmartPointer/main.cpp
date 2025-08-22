#include <iostream>
#include "SmartPointer.hpp"
#include <memory>

int main() {

    int*ptr = new int(42); // 动态分配一个整数
    SmartPointer sp(ptr); // 使用智能指针管理这个整数
    return 0;
}
