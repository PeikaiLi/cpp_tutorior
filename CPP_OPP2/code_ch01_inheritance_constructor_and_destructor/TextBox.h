#ifndef TextBox_HPP
#define TextBox_HPP

#include <iostream>
#include <string>
#include "Widget.hpp"

class TextBox : private Widget { 
    // : public Widget public of Widget still public
// | 基类成员     | public 继承         | protected 继承      | private 继承       |
// |--------------|--------------------|--------------------|--------------------|
// | public       | public             | protected          | private            |
// | protected    | protected          | protected          | private            |
// | private      | 不可访问（不继承） | 不可访问（不继承） | 不可访问（不继承） |


public:
    // TextBox(bool enabled) : Widget(enabled) {
    //     // std::cout << "TextBox constructed" << std::endl;
    // };
    // same as
    using Widget::Widget;
    explicit TextBox(bool enabled, const std::string& text) : Widget(enabled), text(text) {}    
    void setText(const std::string& text) {
        this->text = text;
        // this->width = 100; // Example of setting a protected member
        // std::cout <<this->enabled; 
        // you can never access base class's private members even with public inheritance
    }
    std::string getText() const {
        return this->text;
    }

    ~TextBox() {
        std::cout << "TextBox destructed" << std::endl;
    }

private:
    std::string text;
};

#endif // TextBox_HPP