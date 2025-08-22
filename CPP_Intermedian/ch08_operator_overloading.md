```cpp
#include <iostream>
#include <vector>

struct Date {
    int year = 1999;
    short month = 1;
    short day = 1;
};

struct Movie {
    std::string title; // =""
    Date releaseDate;   
    bool isP = true; // defaut

    bool equals(const Movie& movie) {
        return  (
            title == movie.title &&
            releaseDate.year == movie.releaseDate.year &&
            releaseDate.month == movie.releaseDate.month &&
            releaseDate.day == movie.releaseDate.day &&
            isP == movie.isP
        );
    }
};

int main() {
    Movie m1 {"asdf",1344}; 
    std::cout << m1.releaseDate.year << std::endl;

    Date date = {1234,6,8};
    Movie m2 {
        "asdf",
        date
    }; 
    std::cout << m2.releaseDate.year << std::endl;

    Movie m3 {
        "asdf",
        {1234,6,8}
    }; 
    std::cout << m3.releaseDate.year << std::endl; 

    // m1 == m2; // Equality Operator not defined for this structure so compilation error
    std::cout << m1.equals(m2) << std::endl;
    std::cout << m1.equals(m1) << std::endl; 
 
    return 0;
}
```

```cpp
#include <iostream>
#include <vector>

struct Date {
    int year = 1999;
    short month = 1;
    short day = 1;
};

struct Movie {
    std::string title; // =""
    Date releaseDate;   
    bool isP = true; // defaut

    // second const make sure we cannot change the first one
    bool operator==(const Movie& movie) const {
        return  (
            title == movie.title &&
            releaseDate.year == movie.releaseDate.year &&
            releaseDate.month == movie.releaseDate.month &&
            releaseDate.day == movie.releaseDate.day &&
            isP == movie.isP
        );
    }
};

int main() {
    Movie m1 {"asdf",1344}; 
    std::cout << m1.releaseDate.year << std::endl;

    Date date = {1234,6,8};
    Movie m2 {
        "asdf",
        date
    }; 
    std::cout << m2.releaseDate.year << std::endl;

    Movie m3 {
        "asdf",
        {1234,6,8}
    }; 
    std::cout << m3.releaseDate.year << std::endl; 

    m1 == m2; // Equality Operator not defined for this structure so compilation error
    std::cout << (m1 == m2) << std::endl; 
    return 0;
}
```

```cpp
#include <iostream>

struct Date {
    int year = 1999;
    short month = 1;
    short day = 1;
};

struct Movie {
    std::string title; // =""
    Date releaseDate;   
    bool isP = true; // defaut
};

// better
bool operator==(const Movie& m1, const Movie& m2) {
        return  (
            m1.title == m2.title &&
            m1.releaseDate.year == m2.releaseDate.year &&
            m1.releaseDate.month == m2.releaseDate.month &&
            m1.releaseDate.day == m2.releaseDate.day &&
            m1.isP == m2.isP
        );
}

// https://en.cppreference.com/w/cpp/language/operators.html
// + / * -
// output stream
std::ostream& operator << (std::ostream& stream, const Movie& m1) {
    stream << m1.title;
    return  stream;
}

int main() {
    Movie m1 {"asdf",1344}; 
    std::cout << m1 << std::endl;
    return 0;
}
```

```cpp
#include <iostream>

struct Point {
    double x = 0;
    double y = 0;
};

bool operator==(const Point& p1, const Point& p2) {
        return  (
            p1.x == p2.x &&
            p1.y == p2.y
        );
}

// https://en.cppreference.com/w/cpp/language/operators.html
// + / * -
// output stream
std::ostream& operator << (std::ostream& stream, const Point& p1) {
    stream << p1.x  << "," << p1.y;
    return  stream;
}

int main() {
    Point p1 {0x645,1344}; 
    std::cout << p1 << std::endl;
    return 0;
}
```

