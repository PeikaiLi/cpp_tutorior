#ifndef CHECKBOX_H
#define CHECKBOX_H

#include "Widget.hpp"

class CheckBox : public Widget {
public:
    void draw() const override;

private:
    bool checked;
};

#endif // CHECKBOX_H