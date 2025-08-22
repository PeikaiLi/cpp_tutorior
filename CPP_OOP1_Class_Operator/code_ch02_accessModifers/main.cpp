#include <iostream>
#include "Rectangle.hpp"

int main() {
    Rectangle rectangle;
    // rectangle.setWidth(-1);
    // // terminate called after throwing an instance of 'std::invalid_argument'
    // // what():  width in Windows
    // // libc++abi.dylib: terminating with uncaught exception in MacOS
    rectangle.setWidth(2);
    std::cout << rectangle.getWidth() << std::endl;
    rectangle.setHeight(5);
    std::cout << rectangle.getHeight() << std::endl;
    std::cout << rectangle.getArea() << std::endl;
}