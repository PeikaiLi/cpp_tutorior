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

Movie getMoive() {
    return {"asdf",1344}; 
}

void showMovie(Movie& movie) {
    std::cout << movie.title;
}
int main() {
    auto m1 = getMoive() ;
    showMovie(m1);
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

Movie getMoive() {
    return {"asdf",1344}; 
    // Movie m1 {"asdf",1344};
    // return m1;
}

// // This is better way compare to use pointer
// void showMovie(Movie& movie) {
//     std::cout << movie.title;
// }
void showMovie(Movie* movie) {
    std::cout << (*movie).title <<std::endl;
    std::cout << movie->title <<std::endl;
    // same but second is more often in code basis

}

int main() {
    auto m1 = getMoive() ;
    showMovie(&m1);
    return 0;
}
```

