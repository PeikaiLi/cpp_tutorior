# ✅ Rectangle 类三文件结构总结（main.cpp + Rectangle.hpp + Rectangle.cpp）

## 📁 文件结构

code_test/
├── main.cpp
├── Rectangle.hpp
├── Rectangle.cpp

---

## 📄 Rectangle.hpp

```cpp
#ifndef ADVANCED_RECTANGLE_H
#define ADVANCED_RECTANGLE_H

class Rectangle
{
public:// access modifer
    int width;
    int height;

    void draw();
    int getArea();
};

#endif // ADVANCED_RECTANGLE_H
```

---

## 📄 Rectangle.cpp

```cpp
#include "Rectangle.hpp"
#include <iostream>

void Rectangle::draw() {
    std::cout << "Drawing a rectangle" << std::endl;
    std::cout << "Dimension: " << width << " x " << height << std::endl;
}

int Rectangle::getArea() {
    return width * height;
}
```

---

## 📄 main.cpp

```cpp
#include <iostream>
#include "Rectangle.hpp"

int main() {
    Rectangle rectangle;
    rectangle.width = 10;
    rectangle.height = 20;
    std::cout << rectangle.getArea()<<std::endl;

    Rectangle rectangle2;
    std::cout << &rectangle<<std::endl;
    std::cout << &rectangle2<<std::endl;
}
// Output
// 200
// 0x2cad1ff858
// 0x2cad1ff850
```

## run

```bash
g++ -g main.cpp Rectangle.cpp -o main.exe
./main.exe
```

- `.hpp` 用于**声明接口**，`.cpp` 用于**实现逻辑**。
- 所有实现文件必须参与编译，否则会报 **undefined reference**。
- 推荐使用 `Makefile` 或 VS Code 的 `tasks.json` 管理多文件构建。
- `-g` 参数用于调试符号，可配合 VS Code 使用断点调试。
