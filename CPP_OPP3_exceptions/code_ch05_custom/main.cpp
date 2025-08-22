#include <iostream>
# include <stdexcept>

class AccountLocked : public std::exception {
public:
    const char* what() const noexcept override {
        return "Account is locked";
    }
};

void login() {
    throw AccountLocked();
}

int main() {
    try {
        login();
    
    } 
    
    catch(const std::exception& ex) {
        std::cout << ex.what() << std::endl;
    }

    return 0;
}


//  g++ -std=c++20 -g main.cpp Rectangle.cpp -o main.exe