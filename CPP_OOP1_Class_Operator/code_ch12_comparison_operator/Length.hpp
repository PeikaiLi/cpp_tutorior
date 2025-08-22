#ifndef LENGTH_HPP
#define LENGTH_HPP

class Length {
public:
    explicit Length(int v);
    bool operator==(const Length& other) const;
    bool operator!=(const Length& other) const;
    bool operator==(const int other) const;
    bool operator!=(const int other) const;

    bool operator<(const Length& other) const;
    bool operator>(const Length &other) const;

    bool operator<=(const Length &other) const;
    bool operator>=(const Length &other) const;


private:
    int value;
};

#endif // LENGTH_HPP