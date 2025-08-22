#include <iostream>
#include <vector>
#include <memory>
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


    // // Static or early binding
    // vector<Widget> widgets;
    // widgets.push_back(TextBox());
    // widgets.push_back(TextBox {});
    // widgets.push_back(CheckBox{});
    // // object slicing
    // for (const auto& w : widgets) {
    //     w.draw();
    // }


    // // Dynamic or late binding
    // vector<Widget*> ws;
    // ws.push_back(new TextBox());
    // ws.push_back(new TextBox {});
    // ws.push_back(new CheckBox{});
    // // object slicing
    // for (const auto& w : ws) {
    //     w->draw();
    // }
    // // memory leak


    // Dynamic or late binding
    // Smart pointers
    vector<unique_ptr<Widget>> sws;
    sws.push_back(make_unique<TextBox>());
    sws.push_back(make_unique<TextBox>());
    sws.push_back(make_unique<CheckBox>());
    // object slicing
    for (const auto& w : sws) {
        w->draw();
    }

    return 0;
}

// g++ -std=c++20 -g main.cpp Widget.cpp TextBox.cpp CheckBox.cpp -o main.exe