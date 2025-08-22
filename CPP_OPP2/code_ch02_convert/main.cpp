#include <iostream>

#include "TextBox.h"
#include "Widget.hpp"

using namespace std;

void showWidget( Widget w){
    // also can use widget& or Widget* and 
    // use  showWidget(& box); instead no slicing
    cout << "Widget is enabled: " << w.isEnabled() << endl;
}
int main() {

    TextBox box;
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

    return 0;
}

// g++ -std=c++20 -g main.cpp Widget.cpp -o main.exe