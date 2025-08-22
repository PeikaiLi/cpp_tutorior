#ifndef ADVANCED_TEXTOX
#define ADVANCED_TEXTOX

#include <string>
class TextBox {
public:    
    // getter (accessor)
    std::string getvalue();

    // setter (mutator)
    void setValue(const std::string& value);

private:
    std::string value;
};

#endif // ADVANCED_TEXTOX