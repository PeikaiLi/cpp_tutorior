```cpp
#include <iostream> // Include the iostream library for input and output
int main() {
    std::cout << "Hello, World!" << std::endl;
    // This is a comment
    return 0; // 0 indicates successful execution
}
```



### How to name a variable or class

```cpp
#include <iostream> // Include the iostream library for input and output
int main() {
    int x=1,y=2; // Declare and initialize two integer variables
    int sum = x + y; // Calculate the sum of x and y
    const double pi = 3.14159; // Declare a constant for the value of pi
    std::cout << sum;
    int file_size; // Snake Case
    int FileSize; // Pascal Case (Class names)
    int fileSize; // Camel Case (variable names or constants)
    int File_size; // Mixed Case
    int iFileSize; //Hungarian Notation
    // This is a comment
    pi = 1；// error: cannot assign to variable 'pi' with const-qualified type 'const double'
    return 0; // 0 indicates successful execution
}

```



### Writing Output to Console

```cpp
#include <iostream> // Include the iostream library for input and output
int main() {
    int x=10; // Declare and initialize two integer variables
    int y; // Declare and initialize two integer variables
    y = x++; // Post-increment x and assign the value to y
    std::cout << "y="<< y; // y = 10
    std::cout << std::endl; // Output  a newline character
    int x2 = 20; //  
    int y2 ;
    y2 = ++x2; // Pre-increment x2 and assign the value to y2
    std::cout << "y2="<< y2; //y2 = 21
    return 0; // 0 indicates successful execution
} // This program demonstrates the difference between post-increment and pre-increment operations in C++
```

same as 

```cpp
#include <iostream> // Include the iostream library for input and output
int main() {
    int x=10; // Declare and initialize two integer variables
    int y; // Declare and initialize two integer variables
    y = x++; // Post-increment x and assign the value to y
    int x2 = 20; //  
    int y2 ;
    y2 = ++x2; // Pre-increment x2 and assign the value to y2
    std::cout << "y = " << y << std::endl // y = 10
       		  << "y2 = " << y2 << std::endl; //y2 = 21
    return 0; // 0 indicates successful execution
} // This program demonstrates the difference between post-increment and pre-increment operations in C++
```

same as ( but please do not using such way)

```cpp
#include <iostream> // Include the iostream library for input and output
using namespace std;
int main() {
    int x=10; // Declare and initialize two integer variables
    int y; // Declare and initialize two integer variables
    y = x++; // Post-increment x and assign the value to y
    int x2 = 20; //  
    int y2 ;
    y2 = ++x2; // Pre-increment x2 and assign the value to y2
    cout << "y = " << y << endl // y = 10
       		  << "y2 = " << y2 << std::endl; //y2 = 21
    return 0; // 0 indicates successful execution
} // This program demonstrates the difference between post-increment and pre-increment operations in C++
```



### Reading  from  Console

```cpp
#include <iostream> // Include the iostream library for input and output
using namespace std;
int main() {
    cout << "Enter a value" << endl; // Print a greeting message to the console
    int value; // Declare and initialize two integer variables
    cin >> value; // Read an integer value from the user
    cout << "Value is: " << value << endl; // Output the value entered by the user
    return 0; // 0 indicates successful execution
} // This program demonstrates the difference between post-increment and pre-increment operations in C++


// Same as
#include <iostream> // Include the iostream library for input and output
using namespace std;
int main() {
    cout << "Enter values value1 and value2" << endl; // Print a greeting message to the console
    int value1; // Declare and initialize two integer variables
    double value2; 
    cin >> value1 >> value2; // Read an integer value from the user
    cout << "Value1 is: " << value1 << endl; // Output the value1 entered by the user
    cout << "Value2 is: " << value2 << endl; // Output the value2 entered by the user
    return 0; // 0 indicates successful execution
} // This program demonstrates the difference between post-increment and pre-increment operations in C++
```

### cmath

```cpp
#include <iostream> // Include the iostream library for input and output
#include <cmath> // Include the cmath library for mathematical functions
using namespace std;
int main() {
    const double pi = 3.14159265358979323846; // Define a constant for the value of pi
    double radius; // Declare a variable to hold the radius of the circle
    cout << "Enter the radius of the circle: "; // Prompt the user for input
    cin >> radius; // Read the radius from user input
    double area = pi * radius * radius; // Calculate the area of the circle using the
    cout << "The area of the circle with radius " << radius << " is: " << area << endl; // Output the result
    return 0; // Return 0 to indicate successful completion of the program  
} // This program calculates the area of a circle given its radius
// It uses the formula area = π * radius^2, where π is approximately 3.14159
// The program prompts the user to enter the radius, computes the area, and displays it.
```

### comment

```cpp
#include <iostream> // Include the iostream library for input and output
#include <cmath> // Include the cmath library for mathematical functions
using namespace std;
int main() {
    /* multi-line comment
    Only to explain why and how this code works instead of describing what the code does.
    */
    return 0; // Return 0 to indicate successful completion of the program  
} 
```

