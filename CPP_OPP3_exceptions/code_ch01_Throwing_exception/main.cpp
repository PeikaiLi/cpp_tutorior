#include <iostream>
#include "Rectangle.hpp"

int main() {

    Rectangle rect[3];
    // work only constructor Rectangle() = default; exist
    // which same as 
    // Rectangle rect[] = {
    //     Rectangle(),
    //     Rectangle(),
    //     Rectangle(),    
    // };

    Rectangle rect3_1[] = {
        Rectangle(),
        Rectangle(5, 6, "blue"),
        Rectangle(7, 8, "green")    
    };
// same as 
    Rectangle rect3_2[] = {
        {},
        {5, 6, "blue"},
        {7, 8, "green"}
    };

    for (Rectangle r:rect3_1) {
        r.draw();
    }

    for (Rectangle& r:rect3_1) {
        r.draw();
    }

    
    for (const Rectangle& r:rect3_1) {
        r.draw();
    }

    return 0;
}