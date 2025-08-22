## Implicit Type Conversion in C++: Narrowing vs Widening

When using implicit type conversions in C++, it's important to distinguish between:

- **Widening conversions** (e.g., `float → double`, `int → long`)
- **Narrowing conversions** (e.g., `double → float`, `long → int`)

###  Widening: Safe and Lossless

Widening conversions **increase** the range or precision of a type, so they are generally safe:

Not all narrowing is equal:

- `double → float` ✅: Loses precision, but value stays close — usually fine.
- `int → short` ❌: Can overflow and corrupt the value — very dangerous.

```cpp
double d = 1.123456789123456789;
float f = d;         // OK: ~7 digits kept

int x = 70000;
short y = x;         // ❌ Overflow: y may be -31072

short z{70000};      // ❌ Compile-time error (safe!)
```

```cpp
float a = 3.14f;
double b = a; // OK: widening from float to double
```

```cpp
#include <iostream>
#include <iomanip> // For setting output precision

int main() {
    double d = 1.123456789123456789;  // A high-precision double literal
    float f = d;                      // Implicit conversion from double to float (may lose precision)
    float f = 1.6f // so no implicit convert (more efficent)
    std::cout << std::setprecision(20); // Print many digits to observe precision
    std::cout << "double: " << d << std::endl;
    std::cout << "float:  " << f << std::endl;

    return 0;
}
//double: 1.1234567891234568116
// float:  1.1234568357467651367
```



`auto` in C++: Type is fixed at compile time

```cpp
#include <iostream>
#include <iomanip> // For setting output precision

int main() {
    double d = 1.123456789123456789;  // A high-precision double literal
    auto f = 1.45f;                      // Implicit conversion from double to float (may lose precision)
    auto letter = "A"; // A character literal
    auto isValid = true; // A boolean literal using bool is the same
    auto number = 42L; // An integer literal
    std::cout << "double: " << d << std::endl;
    std::cout << "float:  " << f << std::endl;
    std::cout << "letter: " << letter << std::endl;
    std::cout << "isValid: " << isValid << std::endl;
    std::cout << "number: " << number << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
#include <iomanip> // For setting output precision

int main() {
    int x = {42}; //  {42.1 error}, {}==0
    std::cout << "x: " << x << std::endl;
    return 0;
}
```



| 语法            | 名称                                   | `=` 有用吗？ | 类型转换行为     | 特点                                 |
| --------------- | -------------------------------------- | ------------ | ---------------- | ------------------------------------ |
| `int x = 42;`   | **拷贝初始化** (copy initialization)   | ✅ 有用       | 允许隐式转换     | 最常见的传统写法                     |
| `int x(42);`    | **直接初始化** (direct initialization) | ❌ 无 `=`     | 允许隐式转换     | 类似构造函数调用，常用于对象初始化   |
| `int x = {42};` | **拷贝列表初始化** (copy list init)    | ✅ 有用       | ❌ 禁止 narrowing | C++11 引入，`=` 表示“拷贝列表初始化” |
| `int x{42};`    | **直接列表初始化** (direct list init)  | ❌ 无 `=`     | ❌ 禁止 narrowing | 最现代、最安全的方式（推荐）         |

✅ **直接初始化（direct initialization）** 通常会比 **拷贝初始化（copy initialization）** **更高效**，因为它**避免了额外的构造或拷贝步骤**

```cpp
#include <iostream>
#include <iomanip> // For setting output precision

int main() {
    int x1 {0b11111111}; // Binary literal for 255
    int x2 {+255}; 
    int x3 {0xFF}; // Hexadecimal literal for 255
    std::cout << "x1: " << x1 << std::endl;
    std::cout << "x2: " << x2 << std::endl;
    std::cout << "x3: " << x3 << std::endl;
    return 0;
}
```



### Be careful with unsigned

```cpp
#include <iostream>
#include <iomanip> // For setting output precision

int main() {
    unsigned int n {}; // n = 0;
    n--;
    std::cout << "n = " << n << std::endl;
    std::cout << "sizeof(n) = " << sizeof(n) << " bytes" << std::endl;
    std::cout << "sizeof(unsigned int) = " << sizeof(unsigned int) << " bytes" << std::endl;
}
// n = 4294967295
// sizeof(n) = 4 bytes
// sizeof(unsigned int) = 4 bytes
```

## Size

```cpp
#include <iostream>
#include <limits>
int main() {
    int number = std::numeric_limits<int>::max();
    std::cout << "overflow: " << number + 1 << std::endl;

    number = std::numeric_limits<int>::min();
    std::cout << "underflow: " << number - 1 << std::endl;

    std::cout << sizeof(int) << std::endl;
    std::cout<< std::numeric_limits<int>::min() << std::endl;
    std::cout<< std::numeric_limits<int>::max() << std::endl;
    return 0;
}
```

### Booleans

```cpp
# include <iostream>

int main() {
    bool isDebug = 1; // Using '1' to represent true
    std::cout << isDebug << std::endl;
    std::cout << std::boolalpha << isDebug << std::endl; // Print as boolean Sticky operator
    std::cout << false << std::endl; // Print as boolean Sticky operator
    // noboolalpha prints bool as true/false
    return 0;
}
```

### char and string

```
# include <iostream>
// #include <string>  // 必须加上这个头文件
int main() {
    char ch = 'a'; // Using '1' to represent true
    std::cout << +ch << std::endl;
    std:: string name = "Hello, World!";
    std::cout << name << std::endl;
    std::cout << "Enter your password: " << std::endl;
    std::string password;
    std::cin >> password;
    std::cout << "Your password is: " << password << std::endl;
    getline(std::cin, password); // Read the entire line including spaces
    std::cout << "Line password is: " << password << std::endl;
    return 0;
}

```
### array

```cpp
# include <iostream>
// #include <string>  // 必须加上这个头文件
int main() {
    int a[5];
    std::cout << "a = " << a << std::endl;
    std::cout << "a[0] = " << a[0] << std::endl;
    std::cout << "a[1] = " << a[1] << std::endl;
    std::cout << "a[9] = " << a[9] << std::endl;
    return 0;
}

```

```cpp
# include <iostream>
// #include <string>  // 必须加上这个头文件
int main() {
    int a[5] {1,2};
    std::cout << "a = " << a << std::endl;
    std::cout << "a[0] = " << a[0] << std::endl;
    std::cout << "a[1] = " << a[1] << std::endl;
    std::cout << "a[5] = " << a[5] << std::endl; //  garbage
    return 0;
}

```

```cpp
# include <iostream>
// #include <string>  // 必须加上这个头文件
int main() {
    int a[] {1,2};
    std::cout << "a = " << a << std::endl;
    std::cout << "a[0] = " << a[0] << std::endl;
    std::cout << "a[1] = " << a[1] << std::endl;
    std::cout << "a[5] = " << a[5] << std::endl; //  garbage
    return 0;
}
```

```cpp
# include <iostream>
// #include <string>  // 必须加上这个头文件
int main() {
    int a[] {1,2};
    std::cout << "a = " << a << std::endl;
    std::cout << "a[0] = " << a[0] << std::endl;
    std::cout << "a[1] = " << a[1] << std::endl;
    std::cout << "a[2] = " << a[2] << std::endl; //  garbage
    return 0;
}
// Output:
// a = 0x5ffe78
// a[0] = 1
// a[1] = 2
// a[2] = 328953928
```

### data_type  transform

```cpp
# include <iostream>
int main() {
    int x = 1;
    double y = 2.0;
    int z = x + static_cast<int>(y); // cpp style cast to convert double to int
    std::cout << "The result of x + static_cast<int>(y) is: " << z << std::endl;
    z = x + (int)y; // C style cast to convert double to int
    std::cout << "The result of x + (int)y is: " << z << std::endl;
    return 0;
}// cpp style cast to convert double to int can check when compiling with C++ Saferty Checker
```

