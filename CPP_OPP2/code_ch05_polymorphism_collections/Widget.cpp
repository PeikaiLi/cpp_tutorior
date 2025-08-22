#include "Widget.hpp"
#include <iostream>

void Widget::draw() const
{
    std::cout << "Drawing widget with width: " << width << std::endl;
}

void Widget::enable()
{
    enabled = true;
}

void Widget::disable()
{
    enabled = false;
}

bool Widget::isEnabled() const
{
    return enabled;
}

// Widget::~Widget() {
//     std::cout << "Destroying widget" << std::endl;  
// }
