```cpp
#include <iostream> // Include the iostream library for input and output
using namespace std;
int main() {
    int i = 100;
    for (int i = 0; i < 2; i++ ) std::cout << i << std::endl;
    std::cout << i << std::endl;
}
// output:
// 0
// 1
// 100
```

```cpp
#include <iostream>

int main() {
    std::cout << "please give me a positive integer and I will give you all it's factor:"
              << std::endl;
    int num ;
    // std::cin >> num;
    num = 9 ;
    std::cout << num % 8 << std::endl;

    std::cout << "running" << std::endl;
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) std::cout << i << std::endl;
    }
    return 0;
}
```

```cpp
#include <iostream>

int main() {
    int numbers[] {1,2,3};
    std::cout << numbers << std::endl;
    for (int i = 0; i < sizeof(numbers) / sizeof(int); i++)
        std::cout << numbers[i] << std::endl;
    std::cout << "better way" << std::endl;
    for (int num: numbers)
        std::cout << num << std::endl;
    
    std::string name = "hello world";
    for (char c: name)
        std::cout << c << std::endl;
}
```

### while

```cpp
#include <iostream> // Include the iostream library for input and output
int main() {
    for (int i = 0; i <= 5; i++ ) std::cout << i << std::endl;
    int i=0;
    while (i<=5) {
        std::cout << i << std:: endl;
        i++;
    }
}
```



```cpp
#include <iostream> // Include the iostream library for input and output

int main() {
    int i=0;
    do {
        std::cout << i << std:: endl;
        i++;
    } while (i<=5);
}
```

```cpp
continue;
break;     
// are same as python or C
```

