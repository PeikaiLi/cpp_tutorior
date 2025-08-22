#include "Length.hpp"
#include <compare>
#include <iostream>

Length::Length(int v) : value(v) {}

Length::Length(const Length &other) : value(other.value)
{
    std::cout << "Copy constructor called" << std::endl;
}

bool Length::operator==(const Length &other) const
{
    return value == other.value;
    // is actually the same as
    // return this->value == other.value;
}


// bool Length::operator!=(const Length &other) const
// {
//     return !(*this == other);
// }


bool Length::operator==(const int other) const
{
    return value == other;
}

Length Length::operator+(const Length &other) const
{
    return Length(this->value + other.value);
}

Length& Length::operator=(const Length &other)
{
    std::cout << "Object assigned" << std::endl;
    this->value = other.value;
    return *this;
}

// bool Length::operator!=(const int other) const
// {
//     // return value != other;
//     // not smart
//     return !(*this == other);
// }

// bool Length::operator<(const Length &other) const
// {
//     return this->value < other.value;
// }

// bool Length::operator>(const Length &other) const
// {
//     return this->value > other.value;
// }


// // bool Length::operator>=(const Length &other) const
// // {
// //     return this->value >= other.value;
// // }
// bool Length::operator>=(const Length &other) const {
//     return !(*this < other);
// }
// bool Length::operator<=(const Length &other) const {
//     return !(*this > other);
// }

std::strong_ordering Length::operator<=>(const Length& other) const {
    return this->value <=> other.value;
}

std::ostream& operator<<(std::ostream& os, const Length& length)
{
    os << "Length: " << length.value;
    // TODO: insert return statement here
    return os;
}

std::istream& operator>>(std::istream& is, Length& length)
{
    int v;
    is >> v;
    length.setValue(v);
    return is;
}

// prefix
Length& Length::operator++() {
    value++;
    return *this;
}

// postfix 
Length Length::operator++(int) {
    Length copy = *this;
    operator++(); // Call the prefix increment
    return copy;
}

Length::operator int() const
{
    return value;
}
