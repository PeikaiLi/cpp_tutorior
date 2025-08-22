#include <iostream>
#include "Rectangle.hpp"
# include <stdexcept>

int main() {
    try {
        // std::cout << "Width: ";
        // int width;
        // std::cin >> width;

        Rectangle rect;
        rect.setWidth(10000);
        std::cout << "Done";
    }




    catch (const std::out_of_range& ex) {
        std::cout << ex.what() << std::endl;
    }

    catch (const std::logic_error& ex) {
        std::cout << ex.what() << std::endl;
    }

    
    std::cout << "Program continues..." << std::endl;

    return 0;
}


//  g++ -std=c++20 -g main.cpp Rectangle.cpp -o main.exe