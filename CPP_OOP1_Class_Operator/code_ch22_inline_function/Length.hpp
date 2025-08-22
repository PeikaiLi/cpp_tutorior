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

// 如果在类里定义函数，它会自动成为 inline 候选
// inline 的意思是：编译器可能在调用处展开代码，减少函数调用开销
// 但是否展开由编译器决定，并不保证“没有栈帧”
// inline 通常适合小而频繁调用的函数（如 getter/setter/operator+=）
// 如果函数实现放在头文件里，头文件改动会导致所有包含它的源码重新编译
// 所以库作者会权衡：小函数放在头文件里，大函数实现放到 cpp 文件里
// 大函数写在 .cpp 里修改实现只会触发自己那一份 .o 文件的重编译，其他用到 .hpp 的文件不用动。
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