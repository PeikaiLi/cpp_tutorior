#include <iostream>
#include "Rectangle.hpp"

void showRectangle(Rectangle rect) {
    // This function takes a Rectangle object by value, which will invoke the copy constructor
}

void showRectangleref(const Rectangle& rect) {
    // This function takes a Rectangle object by reference, avoiding the copy constructor
}

int main() {

    // Rectangle* rectangle = new Rectangle(3, 4, "red");
    auto* rectangle = new Rectangle(3, 4, "red");
    rectangle->draw();
    delete rectangle;
    rectangle = nullptr; // good practice to avoid dangling pointer
    return 0;
}