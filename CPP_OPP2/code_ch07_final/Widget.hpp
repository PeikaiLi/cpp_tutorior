#ifndef WIDGET_HPP
#define WIDGET_HPP

// Abstract class (cannot be initialized)
// Cannot be instantiated directly
class Widget {
public:
    virtual void draw() const = 0; 
    // pure virtual function, 
    //making Widget an abstract class
    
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