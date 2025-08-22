#include <iostream>
#include <vector>
#include <memory>
#include "TextBox.h"
#include "Widget.hpp"
#include "CheckBox.h"

using namespace std;

// You can not use abstract class as
// function parameter
// void showWidget( Widget w){
//     // static binding
//     // also can use widget& or Widget* and 
//     // use  showWidget(& box); instead no slicing
//     cout << "Widget is enabled: " << w.isEnabled() << endl;
// }

void showWidget2( Widget& w){
    // also can use widget& or Widget* and 
    // use  showWidget(& box); instead no slicing
    w.draw();
}

int main() {

    // Widget w;
    //  // cannot instantiate abstract class

    return 0;
}

// g++ -std=c++20 -g main.cpp Widget.cpp TextBox.cpp CheckBox.cpp -o main.exe