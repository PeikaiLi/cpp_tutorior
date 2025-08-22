# include "Rectangle.hpp"
# include <iostream>
#include <stdexcept>

void Rectangle::draw() {
    std::cout << "Drawing a rectangle" << std::endl;
    std::cout << "Dimenstion: " << width << height << std::endl;

}

int Rectangle::getArea() {
    return width * height;
}

int Rectangle::getWidth()
{
    return width;
}

int Rectangle::getHeight() const {
    return height;
}

void Rectangle::setWidth(int width) {
// Priority (from high to low) when resolving a name like width inside a method:
//      Local variables / parameters
//          First, the compiler looks inside the current function scope — that includes parameters and local variables.
//      Class members
//          If it doesn’t find a matching name locally, it looks at the member variables of the class (i.e., this->width).

    if (width < 0) // width is local width
        throw std::invalid_argument("width"); // you need include <stdexcept>

    // m_width = width; // if you define your memory as m_width
    // width = thisWidth // if you define your parameter as thisWidth
    // (*this).width = width; same as:
    this->width = width;
}

void Rectangle::setHeight(int height) {
    if (width < 0) // width is local width
        throw std::invalid_argument("height"); // you need include <stdexcept>
    // Rectangle::height = height; // same as  this->height = height;
    this->height = height;
} 
