#include <iostream>

#include "TextBox.h"
#include "Widget.hpp"
#include "CheckBox.h"

using namespace std;

void showWidget( Widget w){
    // static binding
    // also can use widget& or Widget* and 
    // use  showWidget(& box); instead no slicing
    cout << "Widget is enabled: " << w.isEnabled() << endl;
}

void showWidget2( Widget& w){
    // also can use widget& or Widget* and 
    // use  showWidget(& box); instead no slicing
    w.draw();
}

int main() {

    TextBox box;
    CheckBox checkBox;
    Widget w = box;
    // explicit 不能阻止 upcasting
    // Widget(const Widget&) = delete; //This can prevent
    //Upcasting
    // Error if you use private inheritance
    // main.cpp: In function 'int main()':
    // main.cpp:11:16: error: 'Widget' is an inaccessible base of 'TextBox'
    // 11 |     Widget w = box;
    //     |                ^~~
    // PS D:\document\cpp_leaning\cpp_tutorior\CPP_OPP2\code_ch02> 

    showWidget(box); // automatic upcasting slicing happen;

    // box.draw(); // Drawing text box with width
    showWidget2(box);
    showWidget2(checkBox);

    return 0;
}

// g++ -std=c++20 -g main.cpp Widget.cpp TextBox.cpp CheckBox.cpp -o main.exe