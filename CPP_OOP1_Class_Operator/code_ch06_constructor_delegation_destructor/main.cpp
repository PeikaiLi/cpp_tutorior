#include <iostream>
#include "Rectangle.hpp"

void showRectangle(Rectangle rect) {
    // This function takes a Rectangle object by value, which will invoke the copy constructor
}

void showRectangleref(const Rectangle& rect) {
    // This function takes a Rectangle object by reference, avoiding the copy constructor
}

int main() {
    Rectangle rectangle {3,4,"red"};
    Rectangle rectangle2 = rectangle; // Copy constructor
    std::cout << "Area of rectangle2: " << rectangle2.getArea() << std::endl;
    showRectangle(rectangle2);
    std::cout << "showRectangleref: "<< std::endl;
    showRectangleref(rectangle2);
}