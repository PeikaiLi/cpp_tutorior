# include "Rectangle.hpp"
# include <iostream>
#include <stdexcept>

void Rectangle::draw()
{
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


// Rectangle::Rectangle(int width, int height) : width {width}, height {height} {
// } 
// // Constructor member initializer list but no validation, 
// // it will directly assign the values to the member variables.
// // just like this->width = width and this->height = height.

Rectangle::Rectangle(int width, int height)
{
    std::cout << "Constructing a Rectangle" << std::endl;
    setWidth(width);
    setHeight(height);
}

// Default constructor, no parameters, no member initialization
// Rectangle::Rectangle()
// {
// }
// same as `Rectangle() = default;` in header file.
