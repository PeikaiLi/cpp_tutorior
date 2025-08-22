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