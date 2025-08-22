| Kind                    | Example              | Semicolon needed? | Reason                    |
| ----------------------- | -------------------- | ----------------- | ------------------------- |
| Declaration             | `int x;`             | ✅ Yes             | Must end a declaration    |
| Type declaration        | `struct A { ... };`  | ✅ Yes             | Declares a type           |
| Function declaration    | `void foo();`        | ✅ Yes             | Declares a function       |
| Function definition     | `void foo() { ... }` | ❌ No              | Full definition = no need |
| Control block (if, for) | `if (...) { ... }`   | ❌ No              | Compound statement        |

**在 C/C++ 中：**

- **声明（Declaration）**：必须以 `;` 结尾
- **语句块（Compound Statement）** `{ ... }`：本身就是一个完整语句，不需要 `;`

```cpp
#include <iostream>

// PascalCase
struct Movie {
    std::string title;
    int releaseYear;    
};

int main() {
    Movie movie;
    movie.title = "A";
    movie.releaseYear = 1;
    std::cout << movie.title << std::endl; 
    
    return 0;
}
```



```cpp
#include <iostream>

// PascalCase
struct Customer {
    int id;    
    std::string name;
    std::string email;
};


int main() {
    Customer x;

    std::cout << "ID: " ; 
    std::cin >> x.id;
 
    std::cout << "name: "; 
    std::cin >> x.name;

    std::cout << "email: "; 
    std::cin >> x.email;

    std::cout << x.id << std::endl; 
  

    return 0;
}
```

```cpp
#include <iostream>

// PascalCase
struct Movie {
    std::string title; // =""
    int releaseYear;    
    bool isP = true; // defaut
};

int main() {
    Movie movie = {"1",125};// in order
    // movie.title = "A";
    // movie.releaseYear = 1;
    std::cout << movie.title << std::endl; 
    
    return 0;
}
```

### unpacking

```cpp
#include <iostream>

// PascalCase
struct Movie {
    std::string title; // =""
    int releaseYear;    
    bool isP = true; // defaut
};

int main() {

    Movie movie = {"1",125};// in order

    // Python: unpacking
    // Java: destructuring
    // C++: structured binding
    
    std::string tit = movie.title;
    int y = movie.releaseYear;
    bool isp = movie.isP;

    // You cannot declare the variables before structured binding.
    auto [x1,x2,x3] {movie};

    std::cout << x1 << std::endl; 
    return 0;
}
```

```cpp
#include <iostream>
#include <vector>

struct Movie {
    std::string title; // =""
    int releaseYear;    
    bool isP = true; // defaut
};

int main() {
    // Movie movie[5];
    std::vector<Movie> movies;
    Movie m1 = {"asf",2002};
    movies.push_back(m1);
    movies.push_back({"naiu",2012});
    std::cout << movies[0].title << std::endl;;

    for (auto m1:movies){
        // Loop variable is copied but only used as const reference; consider making it a const reference
        std::cout << m1.title << std::endl;
    }

    for (const auto& m1:movies){
        // Loop variable is copied but only used as const reference; consider making it a const reference
        std::cout << m1.title << std::endl;
    }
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
};

int main() {
    Movie movie {"asdf",1344}; 
    std::cout << movie.releaseDate.year << std::endl;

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
    
    return 0;
}
```

```cpp
#include <iostream>

struct Address {
    std::string street;
    std::string city;
    std::string zipcode;
};

struct Customer {
    int id;    
    std::string name;
    std::string email;
    Address address;
};


int main() {
    Customer x {
        2310,
        "asd",
        "lnkajdh@,hualis",
        {
            "asdf",
            "pncja",
            "askdjf"
        }
    };
    std::cout << x.address.street << std::endl; 
  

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

    std::cout << (m1.title == m2.title &&
        m1.releaseDate.year == m2.releaseDate.year &&
        m1.releaseDate.month == m2.releaseDate.month &&
        m1.releaseDate.day == m2.releaseDate.day &&
        m1.isP == m2.isP
    ) ;
    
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

    std::cout << (m1.title == m2.title &&
        m1.releaseDate.year == m2.releaseDate.year &&
        m1.releaseDate.month == m2.releaseDate.month &&
        m1.releaseDate.day == m2.releaseDate.day &&
        m1.isP == m2.isP
    ) ;
    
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

