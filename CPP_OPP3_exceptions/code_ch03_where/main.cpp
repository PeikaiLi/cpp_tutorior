#include <iostream>
#include "Rectangle.hpp"
# include <stdexcept>


void createRectangle() {
    Rectangle rect;
    rect.setWidth(-1);
    
}
    
void doWork() {
    createRectangle();
}

int main() {
    try {
        doWork();
    } 
    catch(const std::exception& ex) {
        std::cout << ex.what() << std::endl;
    }

    return 0;
}


//  g++ -std=c++20 -g main.cpp Rectangle.cpp -o main.exe