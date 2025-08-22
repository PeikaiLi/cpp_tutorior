#include <iostream>
#include "Rectangle.hpp"
# include <stdexcept>


void createRectangle() {


    try {
        // Open a file
        Rectangle rect;
        rect.setWidth(-1);
    }
    catch (const std::invalid_argument& e) {
        std::cout << "Close the file" << std::endl;
        throw;  // Rethrow the exception
    }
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