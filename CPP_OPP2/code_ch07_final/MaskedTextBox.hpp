#ifndef MASKEDTEXTBOX_HPP
#define MASKEDTEXTBOX_HPP

#include <iostream>
#include <string>
#include "TextBox.h"

class MaskedTextBox : public TextBox {
    // cannot inherit from a final class
public:
    // void draw() const override;
    // // compile error: cannot override final function

    ~MaskedTextBox() {
        std::cout << "Destroying MaskedTextBox" << std::endl;
    }
};

#endif // MASKEDTEXTBOX_HPP