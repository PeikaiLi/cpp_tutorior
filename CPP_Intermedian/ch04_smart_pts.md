We can not delete pointer twice, for convenient we can use smart pointers!

```cpp
// Most Vexing Parse
#include <iostream>
#include <memory>
int main() {
    // std::unique_ptr<int> x(int*);
    // this is declare a function!
    // 作用：声明一个名为 x 的函数，返回类型为 std::unique_ptr<int>，参数是 int*。
	// 不分配对象内存
	// 不调用构造函数
	// 编译器只记录函数签名
	// 不是对象实例化

    std::unique_ptr<int> x(new int);
    // this is declare a varibale
    // 是对象实例化分配内存 x in stack but point to a memory location in heap

    return 0;
}
```



```cpp
int* p1 = new int(42);            // 动态分配
std::unique_ptr<int> a(p1);       // 接管 p1

std::unique_ptr<int> b(new int);  // 直接传 new int 表达式

int x = 100;
std::unique_ptr<int> c(&x);       // ❌ 危险：x 在栈上，unique_ptr 会 delete 它 → 未定义行为
int* p2 = &x
std::unique_ptr<int> c(p2);       // ❌ 危险：x 在栈上，unique_ptr 会 delete 它 → 未定义行为
```



### unique string

```cpp
#include <iostream>
#include <memory>

int main() {
    // std::unique_ptr<int> x(new int);
    // which is equivalent to 
    // std::unique_ptr<int> x = std::make_unique<int>();  
    // which is equivalent to
    auto x = std::make_unique<int>();  // auto initialize best way!
    // std::cout << x; work in mac but not in window g++, in g++ please use get
    std::cout << x.get()<< std::endl;
    *x = 10;
    std::cout << *x << std::endl;
    // We cannot `x++` (no arithmetic)

    auto numbers = std::make_unique<int[]>(8);
    numbers[0] = 10;
    std::cout << numbers[0] << std::endl;

    return 0;
}
```

### shared pointer

```cpp

#include <iostream>
#include <memory>

int main() {
    // std::shared_ptr<int> x = std::make_shared<int>();
    auto x = std::make_shared<int>();
    std::cout << x.get() << std::endl;
    *x = 1;
    std::cout << *x << std::endl;

    std::shared_ptr<int> y(x);
    if (x==y)
        std::cout << "Equal" << std::endl;
    std::cout << *y << std::endl;

    return 0;
}
// output:
// 0x64b7e0
// 1
// Equal
// 1
```

