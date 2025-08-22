#include "SmartPointer.hpp"

// SmartPointer::SmartPointer(int *ptr) {
//     this->ptr = ptr;
// }

// | 特性    | 第一种（赋值）             | 第二种（初始化列表）          |
// | ----- | ------------------- | ------------------- |
// | 初始化时机 | 成员先默认初始化，再赋值        | 成员直接初始化             |
// | 性能    | 可能多一次操作（对简单类型几乎无影响） | 少一次默认构造/赋值          |
// | 必要性   | 一般可用                | 某些成员必须用（`const`、引用） |
// | 推荐度   | 较少用于成员初始化           | 推荐（现代 C++ 标准做法）     |

// 第二种（初始化列表）  
SmartPointer::SmartPointer(int *ptr) : ptr{ptr} {
}

SmartPointer::~SmartPointer() {
    std::cout << "SmartPointer destructor called, deleting pointer." << std::endl;
    delete ptr;
    ptr = nullptr; // 防止悬空指针
}


int& SmartPointer::operator*() {
    return *ptr;
}