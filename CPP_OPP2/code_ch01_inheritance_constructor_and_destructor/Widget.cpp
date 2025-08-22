#include "Widget.hpp"
#include <iostream>

Widget::Widget(bool enabled) : enabled(enabled) {
    std::cout << "Widget constructed" << std::endl;
}

// Widget::Widget(){
//     std::cout << "Widget constructed" << std::endl;
// }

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

Widget::~Widget() {
    std::cout << "Widget destructed" << std::endl;
}
