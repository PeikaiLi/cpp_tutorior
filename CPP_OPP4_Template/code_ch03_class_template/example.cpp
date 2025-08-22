#include <iostream>
#include <limits> 

int main() {    

	std::cout << std::numeric_limits<int>::max();
    // from now on we can understand the grammer of `std::numeric_limits<int>::max()`
    // :: is the scope resolution operator
    // It allows us to access static members or methods of this class
    // In this case, we are accessing the max() static method of the numeric_limits class
    // numeric_limits is a class template, so we use <int> to specify the type we want.

    return 0;
}

