#include "TextBox.hpp"
 
std::string TextBox::getvalue() {
    return value;
}

void TextBox::setValue(const std::string& value) {
    this->value = value;
}
