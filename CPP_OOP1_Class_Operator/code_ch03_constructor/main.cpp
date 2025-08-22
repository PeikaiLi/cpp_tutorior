#include <iostream>
#include "Rectangle.hpp"

int main() {
    Rectangle rectangle {3,4};
    std::cout << rectangle.getWidth() << std::endl;
    std::cout << rectangle.getHeight() << std::endl;
    std::cout << rectangle.getArea() << std::endl;

    Rectangle rectangle1(2,7);
    std::cout << rectangle1.getWidth() << std::endl;
    std::cout << rectangle1.getHeight() << std::endl;
    std::cout << rectangle1.getArea() << std::endl;
}