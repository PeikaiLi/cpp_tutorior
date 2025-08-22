#ifndef LENGTH_HPP
#define LENGTH_HPP

#include <compare>
// strong_ordering

#include <ostream>
#include <istream>

class Length {
public:
    Length() = default; // Default constructor
    explicit Length(int v);

    Length(const Length& other);
    // Length(const Length& other) = delete; // Copy constructor

    bool operator==(const Length& other) const;
    // bool operator!=(const Length& other) const;
    bool operator==(const int other) const;
    // bool operator!=(const int other) const;

    // bool operator<(const Length& other) const;
    // bool operator>(const Length &other) const;
    // bool operator<=(const Length &other) const;
    // bool operator>=(const Length &other) const;
    std::strong_ordering operator<=>(const Length& other) const;

    Length operator+(const Length& other) const;
    Length& operator+=(const Length& other)  {
        value += other.value;
        return *this;
    }

    // Length& operator=(const Length& other) = delete; // Assignment operator
    Length& operator=(const Length& other);


    Length& operator++();// prefix
    Length operator++(int);// postfix

    explicit operator int() const; // Conversion operator to int

    int getValue() const { return value; }
    void setValue(int v) { value = v; }


private:
    int value;
    friend std::ostream& operator<<(std::ostream& os, const Length& length);
    friend std::istream& operator>>(std::istream& is, Length& length);

};



std::ostream& operator<<(std::ostream& os, const Length& length);
std::istream& operator>>(std::istream& is, Length& length);

#endif // LENGTH_HPP