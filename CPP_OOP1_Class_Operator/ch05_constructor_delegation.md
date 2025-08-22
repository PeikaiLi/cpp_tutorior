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

#include <iostream>
#include <string>

class Rectangle
{
public: 

    Rectangle() = default;
    Rectangle(int width, int height);  
    Rectangle(int width, int height, const std::string& color); 
    

    void draw();
    int getArea();

    int getWidth();
    int getHeight() const;
    void setWidth(int width);
    void setHeight(int height);

private:
    int width = 0; // default value is 0
    // you can also use m_width or any other naming convention
    int height = 0;
    std::string color = "black"; // default color
};

#endif // ADVANCED_RECTANGLE_H
```

---

## 📄 Rectangle.cpp

### Priority (from high to low) when resolving a name like `width` inside a method:

1. **Local variables / parameters**
    First, the compiler looks inside the current function scope — that includes parameters and local variables.
2. **Class members**
    If it doesn’t find a matching name locally, it looks at the member variables of the class (i.e., `this->width`).

```cpp
# include "Rectangle.hpp"
# include <iostream>
# include <stdexcept>

void Rectangle::draw()
{
    std::cout << "Drawing a rectangle" << std::endl;
    std::cout << "Dimenstion: " << width << height << std::endl;
}

int Rectangle::getArea() {
    return width * height;
}

int Rectangle::getWidth()
{
    return width;
}

int Rectangle::getHeight() const {
    return height;
}

void Rectangle::setWidth(int width) {
// Priority (from high to low) when resolving a name like width inside a method:
//      Local variables / parameters
//          First, the compiler looks inside the current function scope — that includes parameters and local variables.
//      Class members
//          If it doesn’t find a matching name locally, it looks at the member variables of the class (i.e., this->width).

    if (width < 0) // width is local width
        throw std::invalid_argument("width"); // you need include <stdexcept>

    // m_width = width; // if you define your memory as m_width
    // width = thisWidth // if you define your parameter as thisWidth
    // (*this).width = width; same as:
    this->width = width;
}

void Rectangle::setHeight(int height) {
    if (width < 0) // width is local width
        throw std::invalid_argument("height"); // you need include <stdexcept>
    // Rectangle::height = height; // same as  this->height = height;
    this->height = height;
} 


 

Rectangle::Rectangle(int width, int height)
{
    std::cout << "Constructing a Rectangle" << std::endl;
    setWidth(width);
    setHeight(height);
}

// Rectangle::Rectangle(int width, int height, const std::string &color)
// {
//     setWidth(width);
//     setHeight(height);
//     this->color = color;
// }
// same as the below which is called constructor delegation
// it is a C++ feature that allows one constructor to call another constructor in the same class
Rectangle::Rectangle(int width, int height, const std::string &color) : Rectangle(width, height)
{
    std::cout << "Constructing a Rectangle with color" << std::endl;
    this->color = color;
}
```

---

## 📄 main.cpp

```cpp
#include <iostream>
#include "Rectangle.hpp"

int main() {
    Rectangle rectangle {3,4,"red"};
}
```



```po
g++ -g main.cpp Rectangle.cpp -o main.exe
./main.exe
```

