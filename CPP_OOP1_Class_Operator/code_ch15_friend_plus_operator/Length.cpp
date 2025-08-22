#include "Length.hpp"
#include <compare>

Length::Length(int v) : value(v) {}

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