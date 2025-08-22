#ifndef WIDGET_HPP
#define WIDGET_HPP

class Widget {
public:
    // Widget() = default;
    Widget(bool enabled);
    void enable();
    void disable();
    // void setEnabled(bool enabled);
    bool isEnabled() const;
    ~Widget();

private:
    bool enabled;

protected:
    int width;
    // just like private members, protected members cannot be accessed from outside the class
    // can only be accessed by derived classes
};

#endif // WIDGET_HPP