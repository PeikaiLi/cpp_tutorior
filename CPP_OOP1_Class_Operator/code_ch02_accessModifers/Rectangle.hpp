#ifndef ADVANCED_RECTANGLE_H
#define ADVANCED_RECTANGLE_H

class Rectangle
{
public:// access modifer
    void draw();
    int getArea();

    // getter (accessor)
    int getWidth();
    int getHeight() const;

    // setter (mutator)
    void setWidth(int width);
    void setHeight(int height);
private:
    int width;
    int height;
};

#endif // ADVANCED_RECTANGLE_H