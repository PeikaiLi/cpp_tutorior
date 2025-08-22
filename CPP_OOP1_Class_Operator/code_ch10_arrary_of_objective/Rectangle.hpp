#ifndef ADVANCED_RECTANGLE_H
#define ADVANCED_RECTANGLE_H

#include <iostream>
#include <string>

class Rectangle
{
public: 
    
    // constructors
    Rectangle() = default;
    Rectangle(const Rectangle& source);
    // Rectangle(const Rectangle& source) = delete; 
    // if you want to delete the copy constructor
    // then you cannot copy the object, which means you cannot do this:
    // Rectangle r2 = r1; // ❌  error,
    // Rectangle r3(r1);  // ❌  error,
    // void foo(Rectangle r); // ❌  error, because it takes a Rectangle by value
    Rectangle(int width, int height);  
    Rectangle(int width, int height, const std::string& color); 
    
    // destructor
    ~Rectangle(); 
    // only constructor and destructor do not define return type
    // you cannot overload it (can only be defined once)

    // const function
    void draw() const;
    int getArea() const;
    int getWidth() const;
    int getHeight() const;

    void setWidth(int width);
    void setHeight(int height);

    static int getObjectsCount();
private:
    int width = 0; // default value is 0
    // you can also use m_width or any other naming convention
    int height = 0;
    std::string color = "black"; // default color

    static int objectsCount;


};

#endif // ADVANCED_RECTANGLE_H