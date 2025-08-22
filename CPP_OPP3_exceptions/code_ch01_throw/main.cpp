#include <iostream>
#include "Rectangle.hpp"
# include <stdexcept>

int main() {
    try {
        std::cout << "Width: ";
        int width;
        std::cin >> width;

        Rectangle rect;
        rect.setWidth(width);
        std::cout << "Done";
    }


    // // logic_error is parent of out_of_range and invalid_argument
    // catch (const std::invalid_argument& ex) {
    //     std::cout << ex.what() << std::endl;
    //     // no exception allowed in this catch block
    // }

    // catch (const std::out_of_range& ex) {
    //     std::cout << ex.what() << std::endl;
    //     // no exception allowed in this catch block
    // }

    catch (const std::logic_error& ex) {
        std::cout << ex.what() << std::endl;
        // no exception allowed in this catch block
    }

    
    std::cout << "Program continues..." << std::endl;

    return 0;
}


//  g++ -std=c++20 -g main.cpp Rectangle.cpp -o main.exe