#ifndef TextBox_HPP
#define TextBox_HPP

#include <iostream>
#include <string>
#include "Widget.hpp"

class TextBox final: public Widget { 
    // : public Widget public of Widget still public
// | 基类成员     | public 继承         | protected 继承      | private 继承       |
// |--------------|--------------------|--------------------|--------------------|
// | public       | public             | protected          | private            |
// | protected    | protected          | protected          | private            |
// | private      | 不可访问（不继承） | 不可访问（不继承） | 不可访问（不继承） |


public:
    // overriding (sane signature)
    void draw() const override final;
    // override 作用完全在编译期检查

    // explicit TextBox(bool enabled, const std::string& text) : Widget(enabled), text(text) {}    
    void setText(const std::string& text) {
        this->text = text;
    }
    std::string getText() const {
        return this->text;
    }
    ~TextBox() {
        std::cout << "Destroying TextBox" << std::endl;
    }


private:
    std::string text;
};

#endif // TextBox_HPP