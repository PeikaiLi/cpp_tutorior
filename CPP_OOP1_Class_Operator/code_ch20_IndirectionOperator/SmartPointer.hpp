#ifndef ADVANCED_RECTANGLE_H
#define ADVANCED_RECTANGLE_H

#include <iostream>
#include <string>

class SmartPointer
{
public: 
    
    // constructors
    explicit SmartPointer(int* ptr);
    // explicit 编译器不会自动帮你从 int* 转成 SmartPointer
    // void foo(SmartPointer sp) {}

    // int main() {
    //     int* p = new int(10);
    //     foo(p);  // ✅ 没有 explicit 时，编译器自动调用 SmartPointer(p)
    // }

    // SmartPointer() = default; 
    // 这个本来有但是一旦 自己声明了任何构造函数（比如 SmartPointer(int* ptr)），
    // 编译器就不再隐式生成无参默认构造函数。如果你还想要“无参构造”，必须显式声明它。

    // destructor
    ~SmartPointer(); 
    // only constructor and destructor do not define return type
    // 自动调用 ~SmartPointer()


    int& operator*();
private:
    int* ptr;
};

#endif // ADVANCED_RECTANGLE_H