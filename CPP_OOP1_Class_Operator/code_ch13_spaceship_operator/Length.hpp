#ifndef LENGTH_HPP
#define LENGTH_HPP

#include <compare>
// strong_ordering

class Length {
public:
    explicit Length(int v);
    bool operator==(const Length& other) const;
    // bool operator!=(const Length& other) const;
    bool operator==(const int other) const;
    // bool operator!=(const int other) const;

    // bool operator<(const Length& other) const;
    // bool operator>(const Length &other) const;
    // bool operator<=(const Length &other) const;
    // bool operator>=(const Length &other) const;
    std::strong_ordering operator<=>(const Length& other) const;


private:
    int value;
};

#endif // LENGTH_HPP