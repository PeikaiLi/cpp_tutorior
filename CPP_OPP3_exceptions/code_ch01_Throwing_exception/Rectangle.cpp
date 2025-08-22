# include "Rectangle.hpp"
# include <iostream>
# include <stdexcept>

void Rectangle::draw() const
{
    std::cout << "Drawing a rectangle" << std::endl;
    std::cout << "Dimenstion: " << width << height << std::endl;
}

int Rectangle::getArea() const{
    return width * height;
}

int Rectangle::getWidth() const{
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

int Rectangle::getObjectsCount()
{
    return objectsCount;
}

// Copy constructor
// A copy constructor is a special constructor in C++ that initializes a new object as a copy
Rectangle::Rectangle(const Rectangle& source) {
    objectsCount++;
    std::cout << "Rectangle copied" << std::endl;
    this->width = source.width; // copy width
    this->height = source.height; // copy height
    this->color = source.color; // copy color
    // this is default copy constructor, we don't need to write it explicitly
    // because the compiler will generate it for us if we don't define it
}

Rectangle::Rectangle(int width, int height)
{
    objectsCount++;
    std::cout << "Constructing a Rectangle" << std::endl;
    setWidth(width);
    setHeight(height);
}

// Rectangle::Rectangle(int width, int height, const std::string &color)
// {
//     setWidth(width);
//     setHeight(height);
//     this->color = color;
// }
// same as the below which is called constructor delegation
// it is a C++ feature that allows one constructor to call another constructor in the same class
Rectangle::Rectangle(int width, int height, const std::string &color) : Rectangle(width, height)
{
    std::cout << "Constructing a Rectangle with color" << std::endl;
    this->color = color;
}

Rectangle::~Rectangle()
{
    // std::cout << "Destructing a Rectangle" << std::endl;
}


int Rectangle::objectsCount = 0; // Initialize static member