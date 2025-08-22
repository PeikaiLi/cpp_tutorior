#ifndef WIDGET_HPP
#define WIDGET_HPP

class Widget {
public:
    virtual void draw() const;
    void enable();
    void disable();
    // void setEnabled(bool enabled);
    bool isEnabled() const;
    virtual ~Widget() = default;
    
private:
    bool enabled;

protected:
    int width;
    // just like private members, protected members cannot be accessed from outside the class
    // can only be accessed by derived classes
};

#endif // WIDGET_HPP