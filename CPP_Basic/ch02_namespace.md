# C++ 命名空间namespace

命名空间是 C++ 提供的一种机制，用来：

- 给变量、函数、类型"加姓氏"
- 防止名字冲突
- 组织模块化代码结构

你可以把命名空间当作是一个**名字容器**或“盒子”。

> 注意：**只有 C++ 显式支持多文件共享命名空间**（通过 `namespace` 关键字）；Python 和其他语言的命名空间是隐式的，通常**一个模块文件就是一个隔离的命名空间，不能合并多个文件进同一个命名空间**。

------

## 基本语法：定义和使用

```cpp
namespace math {
    const double pi = 3.14159;
    double square(double x) {
        return x * x;
    }
}

int main() {
    double a = math::square(2.0);
    double b = math::pi;
}
```

- `math` 是命名空间名字
- `math::square()` 表示：从 `math` 这个命名空间中找 `square` 函数

------

## Python 中的命名空间（类比）

Python 虽然没有 `namespace` 关键字，但模块（`.py` 文件）、类、对象本质上都构成了命名空间：

```python
import math

print(math.pi)        # 模块 math 的变量
print(math.sqrt(4.0)) # 模块 math 的函数
```

等价于 C++ 中：

```cpp
std::cout << math::pi;
std::cout << math::sqrt(4.0);
```

| Python             | C++                   |
| ------------------ | --------------------- |
| `math.sqrt()`      | `math::sqrt()`        |
| `MyClass.method()` | `MyClass::method()`   |
| `module.variable`  | `namespace::variable` |

------

## C++ 命名空间的核心特性

### 可以跨文件共享命名空间（仅 C++ 支持）

多个 `.cpp` 文件可以往同一个 `namespace` 里添加内容，只要**成员名字不重复**。

**math1.cpp**

```cpp
namespace math {
    double pi = 3.14159;
    double square(double x) { return x * x; }
}
```

**math2.cpp**

```cpp
namespace math {
    double e = 2.71828;
    double cube(double x) { return x * x * x; }
}
```

主程序：

```cpp
#include <iostream>

int main() {
    std::cout << math::pi << std::endl;
    std::cout << math::cube(3) << std::endl;
}
```

这就叫 **命名空间扩展**（namespace extension），**只有 C++ 支持跨文件合并命名空间内容**,我没听说过python能共享的。

### 重名会报链接错误

```cpp
// file1.cpp
namespace math { int x = 1; }

// file2.cpp
namespace math { int x = 2; }  // ❌ 冲突：duplicate symbol
```

------

## `std::` 是 C++ 标准库的命名空间

你写的这些：

```cpp
std::cout
std::vector
std::endl
```

都是 `namespace std` 中定义的。

```cpp
namespace std {
    class ostream;
    template<typename T> class vector;
    ostream cout;
}
```

所以 `std::cout` 就是 `std` 命名空间中的 `cout` 变量。

------

## 总结对比

| 概念             | Python                | C++                           |
| ---------------- | --------------------- | ----------------------------- |
| 命名空间语法     | 模块/类/对象          | `namespace A {}`              |
| 名字访问方式     | `a.b`                 | `a::b`                        |
| 自动文件命名空间 | 是（模块名 = 文件名） | 否，必须手写 `namespace`      |
| 可跨文件扩展     | 不支持                | 支持同名 namespace 跨文件扩展 |
| 冲突处理         | 后导入覆盖前导入      | 重定义会链接错误              |

------

## 为什么不推荐使用 `using namespace std;`

`using namespace std;` 会把整个 `std` 命名空间的内容引入当前作用域，带来以下问题：

- **命名冲突**：如 `vector`、`count` 等与其他库或用户代码重名。
- **语义不清**：`string` 等类型不再明确来自哪里。
- **头文件污染**：写在 `.h` 中会影响所有包含它的文件。

推荐方式：

```cpp
using std::cout;
using std::endl;
using std::string;
```

- 推荐：

  ```cpp
  using std::cout;
  using std::endl;
  ```

- 命名空间也可以嵌套：

  ```cpp
  namespace lib {
      namespace math {
          double sin(double x);
      }
  }
  ```

  使用时： `lib::math::sin(x)`

------

## 总结

> C++ 的命名空间是你组织模块、避免冲突的第一道防线。它就像 Python 中的“模块”和“类”，但 C++ 支持跨文件共享命名空间内容，而其他语言的作用域通常仅限于单个模块文件。



```cpp
#include <iostream>
#include <memory>

using namespace std;

int main() {
    int capacity = 5;

    std::cout << capacity;
    // even if we using namespace std; we can still clearify it 
    
    return 0;
}
```

