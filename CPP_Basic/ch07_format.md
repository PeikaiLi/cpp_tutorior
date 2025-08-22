```cpp
#include <iostream>
#include <iomanip>

int main() {
    //std::right default alignment
    std::cout << std::left;
    // std::cout << std::left << std::setw(10)  << "Hello" // we also can use this
    std::cout << std::setw(10)  << "Hello" 
              << std::setw(10)  << "World" 
              << std::endl
              << std::setw(10)  << "Hi" 
              << std::setw(10)  << "World" ;
    return 0;
}
```





```cpp
#include <iostream>
#include <iomanip>

int main() {
    std::cout <<12.34567 << std::endl;
    std::cout << std::fixed <<12.34567 << std::endl;

    // Set precision to 2 decimal places
    std::cout << std::fixed << std::setprecision(2) << 12.34567 << std::endl;

    std::cout << std::fixed << std::setprecision(0) << 12.34567 << std::endl;

    std::cout << std::fixed << std::setprecision(10) << 12.34567 << std::endl;

    std::cout <<  0.1234567 << std::endl;

    return 0;
}
// Output:
// 12.3457
// 12.345670
// 12.35
// 12
// 12.3456700000
// 0.1234567000
// All of them are stick operators
```

```cpp
# include<iostream>
# include<iomanip>
int main() {
    std::cout << std::left << std::setw(10) << "Course" << std::setw(10) << "Students" <<std::endl;
    std::cout << std::left << std::setw(10) << "C++" << std::right << std::setw(10) << "100" <<std::endl;
    std::cout << std::left << std::setw(10) << "Java" << std::right << std::setw(10) << "50" <<std::endl;
    return 0;
}
```

