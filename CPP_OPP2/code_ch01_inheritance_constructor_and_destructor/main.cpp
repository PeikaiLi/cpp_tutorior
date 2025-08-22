#include <iostream>

#include "TextBox.h"
#include "Widget.hpp"

using namespace std;

int main() {
    // Widget w;

    // w.enable();
    // std::cout << "Widget enabled: " << w.isEnabled() << std::endl;

    // w.disable();
    // std::cout << "Widget enabled: " << w.isEnabled() << std::endl;

    TextBox box1(true);
    // // public Widget
    // box.disable(); 
    // std::cout << "TextBox enabled: " << box.isEnabled() << std::endl;
    TextBox box2{false, "asd"};
    
    return 0;
}

// g++ -std=c++20 -g main.cpp Widget.cpp -o main.exe