## function
```cpp
#include <iostream> // Include the iostream library for input and output
#include <string> // use it if you need string (iostream sometings contain this library)
void greet(std::string firstname, std::string lastname) {
    std::cout << "hello " << firstname << lastname << std::endl;
}

std::string fullname(std::string firstname, std::string lastname) {
    return firstname + " " +  lastname;
}

int main() {
    greet("PK", "L");
    std:: string name = fullname("PK", "L");
    std::cout << name <<std::endl;
    return 0;
}
```





```cpp
#include <iostream>

int max(int x, int y=0) {
    // default y = 0
	return (x>y) ? x : y;
}
int main() {
    std::cout << max(2) << std::endl;
    std::cout << max(2,4) << std::endl;
}
```

```cpp
#include <iostream>
int main() {

    // 所有非 lambda 的普通函数定义必须出现在全局作用域、类作用域或命名空间作用域中，不能嵌套在另一个函数里。
    // error
    int max(int x, int y) {
	return (x>y) ? x : y;
}

    std::cout << max(2,4) << std::endl;
}


int min(int x=9, int y) {
    // Error
    // 在 C++ 中（注意：C 根本不支持默认参数），如果你给一个参数设了默认值，那么后面的参数也必须有默认值，否则会编译错误
	return (x<y) ? x : y;
}  



int min(int x = 9, int y = 0);
min( , 2);  // ❌ 错！不能省略 x 只传 y
min(2) // 2 -> x
```

### Overloading

```cpp
int foo(int a);          // signature: foo(int)
int foo(double a);       // signature: foo(double)
int foo(int a, int b);   // signature: foo(int, int)
/*
A function signature is the set of elements used by the compiler at compile time to uniquely identify a function.

In C++, a function signature consists of the function name along with the number, types, and order of its parameters.
It does not include the return type, parameter names, or default values.

In C, however, the function signature is effectively just the function name for the purpose of linkage, so function overloading is not supported.
```



```cpp
#include <iostream>
// C++ can overloading but C can not
void print(int x) {
    std::cout << "int: " << x << std::endl;
}

void print(double x) {
    std::cout << "double: " << x << std::endl;
}

void print(std::string s) {
    std::cout << "string: " << s << std::endl;
}

int main() {
    print(42);         // 调用 print(int)
    print(3.14);       // 调用 print(double)
    print("hello");    // 调用 print(string)
}
```

## Arguments passed  by reference or value

```cpp
#include <iostream>

double increasePrice(double price){
    // arguements passed by the value
    // safe but copy is cost
    price *= 1.2;
    return price;
}

void increasePrice2(double& price){
    // no copy
    // arguements passed by the reference
    price *= 1.2;
}
int main() {
    double price = 100;
    price = increasePrice(price);
    std::cout << price << std::endl;
    increasePrice2(price);
    std::cout << price << std::endl;
    return 0;
}
```

### Global Variable and Local Variable

```cpp
#include <iostream>
double e = 2.7; // do not recommend since you might change it
const double pi = 3.1; // recommend
    
void f1(){
   e = 1;
}

void f2(double p){
    p = 3;
}
int main() {
    f2(pi);
    f1();
    double price = 100;
    std::cout << "pi = " <<pi << std::endl;
    std::cout << "e = " << e << std::endl;
    return 0;
}
```

### Declaration

```cpp
#include <iostream>

void f1(int p);
// Function declaration (function prototype)
// If you do not declarate it, you can never use.

int main() {
    f1(3);
    return 0;
}

void f1(int p){
   std::cout << "hello";
}
```

