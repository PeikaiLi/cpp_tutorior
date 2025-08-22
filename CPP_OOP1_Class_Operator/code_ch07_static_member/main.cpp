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

    // std::cout << "Total rectangles: " << Rectangle::objectsCount << std::endl;
    // By data hiding principle we will move this to private section, 
    // and using a public static member function to access it
    std::cout << "Total rectangles: " << Rectangle::getObjectsCount() << std::endl;

    return 0;
}
