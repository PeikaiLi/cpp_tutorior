# C++ 多文件项目结构与模块化设计完整总结

---

## 一、基本结构：多文件 + 头文件保护

### 📂 示例目录结构（模块化写法推荐）
```
project/
├── main.cpp
├── utils/
│   ├── greet.cpp
│   └── greet.hpp
```

### 📄 greet.hpp — 模块接口声明（Header File）

```cpp
#ifndef UTILS_GREET
#define UTILS_GREET

#include <string>
void greet(std::string name);  // 函数声明

#endif
```

### 📄 greet.cpp — 模块实现

```cpp
#include <iostream>
#include "greet.hpp"

void greet(std::string name) {
    std::cout << "Hello, " << name << "!" << std::endl;
}
```

### 📄 main.cpp — 程序入口

```cpp
#include <iostream>
#include "utils/greet.hpp"

int main() {
    greet("Alice");
    return 0;
}
```

### 🛠️ 编译 & 运行（Windows 示例）

```bash
g++ main.cpp utils/greet.cpp -o main.exe
main.exe   # or .\main.exe
```

✅ 多文件编译成功！

---

## 🧩 二、一个 `.cpp` 可以实现多个函数

这是完全合理且常见的做法：

```cpp
// math.cpp
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int square(int x)     { return x * x; }
```

其对应的 `.hpp` 只需要声明需要对外暴露的部分：

```cpp
// math.hpp
#ifndef MATH_HPP
#define MATH_HPP

int add(int a, int b);
int sub(int a, int b);  // square() 是内部用则可不声明

#endif
```

---

## 三、为什么不推荐多个 `.cpp` 共用一个 `.hpp`

虽然技术上是可行的：

```cpp
// utils.hpp
void add(int, int);        // math.cpp
void log(std::string);     // log.cpp
void parse_config();       // config.cpp
```

但不推荐这么做，原因如下：

### ❌ 不推荐的理由：

1. **模块边界混乱**：很难知道哪个函数在哪个 `.cpp` 文件中实现。
2. **可维护性差**：改一个声明，全项目都可能重新编译。
3. **可读性差**：函数杂糅，阅读困难。
4. **复用性低**：想复用一个函数要拖整个头文件。
5. **命名冲突风险高**：所有模块宏或函数都集中在一起。

---

## ✅ 推荐结构：一对一模块映射

```
project/
├── math/
│   ├── add.cpp
│   └── add.hpp
├── log/
│   ├── log.cpp
│   └── log.hpp
├── config/
│   ├── config.cpp
│   └── config.hpp
├── main.cpp
```

每个模块：

- `.cpp` 实现所有逻辑
- `.hpp` 仅暴露需要公开的函数接口
- 手动列 `.cpp` 编译确实是**无结构、无抽象、无模块概念的平铺**  要体现层次结构，需要你自己**通过构建系统（Make/CMake）或项目组织规范**来维护。

```bash
g++ main.cpp math/add.cpp log/log.cpp config/config.cpp -o main
```

---

## 🔁 `.hpp` vs `.h` 的区别？

| `.h` 文件               | `.hpp` 文件             |
|------------------------|-------------------------|
| C / C++ 通用传统扩展名  | 更偏向于现代 C++ 项目使用 |
| 无法区分语言风格        | 表明是 C++ 接口声明       |
| 常见于 C 项目或混合代码 | 常见于纯 C++ 项目         |

✅ 实质上没有功能差别，`.hpp` 是一种更清晰的 C++ 头文件命名风格。

---

## 🧠 总结核心原则

- ✅ 一个 `.cpp` 文件可以有多个函数
- ✅ 每个模块建议配套 `.hpp` 文件（1:1）
- ✅ `.hpp` 只声明对外开放的接口
- ❌ 不推荐多个 `.cpp` 共享一个杂乱 `.hpp`
- ✅ 模块化让代码清晰、高内聚、低耦合、易维护

