```c++
#include <iostream>
#include <string>

class Dog {
public:    

    Dog() = default;
    // Converting constructor
    Dog(const int& initialValue): value(initialValue) {}
    int value;
};


void showBox (Dog dog) {
    std::cout << "Dog value: " << dog.value << std::endl;
}

int main() {
    Dog dog;
    showBox (dog);
    showBox (8);
    return 0;
}

// g++ -g main.cpp  -o main.exe
// ./main.exe
// Output:
// Dog value: 0
// Dog value: 8
```

```cpp
#include <iostream>
#include <string>

class Dog {
public:    

    Dog() = default;
    // Disable implicit conversion from int to Dog
    explicit Dog(const int& initialValue): value(initialValue) {}
    int value;
};


void showBox (Dog dog) {
    std::cout << "Dog value: " << dog.value << std::endl;
}

int main() {
    Dog dog;
    showBox (dog);
    showBox (8);
    return 0;
}

// g++ -g main.cpp  -o main.exe
// ./main.exe
// Output:
// could not convert '8' from 'int' to 'Dog'
```

