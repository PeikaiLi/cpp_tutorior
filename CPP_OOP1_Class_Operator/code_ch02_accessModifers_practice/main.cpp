#include <iostream>
#include "TextBox.hpp"

int main() {
    TextBox textBox;
    textBox.setValue("2asdjf");
    std::cout << textBox.getvalue() << std::endl;
}

// g++ -g main.cpp TextBox.cpp -o main.exe
// ./main.exe