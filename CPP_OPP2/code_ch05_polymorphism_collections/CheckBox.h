#ifndef CHECKBOX_H
#define CHECKBOX_H

#include "Widget.hpp"

class CheckBox : public Widget {
public:
    void draw() const override;
    ~CheckBox() {
        std::cout << "Destroying CheckBox" << std::endl;
    }   

private:
    bool checked;
};

#endif // CHECKBOX_H