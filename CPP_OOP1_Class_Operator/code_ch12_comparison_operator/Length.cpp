#include "Length.hpp"

Length::Length(int v) : value(v) {}

bool Length::operator==(const Length &other) const
{
    return value == other.value;
    // is actually the same as
    // return this->value == other.value;
}


bool Length::operator!=(const Length &other) const
{
    return !(*this == other);
}


bool Length::operator==(const int other) const
{
    return value == other;
}

bool Length::operator!=(const int other) const
{
    // return value != other;
    // not smart
    return !(*this == other);
}

bool Length::operator<(const Length &other) const
{
    return this->value < other.value;
}

bool Length::operator>(const Length &other) const
{
    return this->value > other.value;
}


// bool Length::operator>=(const Length &other) const
// {
//     return this->value >= other.value;
// }
bool Length::operator>=(const Length &other) const {
    return !(*this < other);
}
bool Length::operator<=(const Length &other) const {
    return !(*this > other);
}