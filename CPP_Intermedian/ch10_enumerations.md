```cpp
    if (input == 1 ){
        // magic number 1 is not good
        printf("A");
    } 
```
| Problem of magic number | Explanation                                                  |
| ----------------------- | ------------------------------------------------------------ |
| ❓ Unclear meaning       | Readers don't know what `1`, `2`, or `3` represent           |
| 🧩 Hard to maintain      | If values change, you must find and update all uses manually |
| 🧪 Error-prone           | Easy to mistype or repeat the wrong number                   |
| 👨‍👩‍👧‍👦 Poor collaboration | Team members can't infer logic without looking up the whole code |

```cpp
#include <iostream>

int main() {
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";
    int input {0};
    std::cin >> input;
    if (input == 1 ){
        // magic number
        printf("A");
    } 
    else if (input == 2 ){
        // magic number
        printf("B");
    } 
    else if (input == 3 ){
        // magic number
        printf("C");
    } 
    else std::cout << "wrong number";

    std::cout << std::endl;

    // BETTER: switch is cleaner and easier to extend
    switch (input)
    {
    case 1 :
        printf("A");
        break;
    
    case 2 :
        printf("B");
        break;
    case 3 :
        printf("C");
        break;
    default:
        printf("wrong number");
        break;
    }
    return 0;
}
```

```cpp
#include <iostream>

int main() {
    // no magic number
    const int gradeA = 1;
    const int gradeB = 2;
    const int gradeC = 3;   
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";
    int input {0};
    std::cin >> input;
    if (input == gradeA ){
        // magic number
        printf("A");
    } 
    else if (input == gradeB){
        // magic number
        printf("B");
    } 
    else if (input == gradeC){
        // magic number
        printf("C");
    } 
    else std::cout << "wrong number";

    std::cout << std::endl;

    // BETTER: switch is cleaner and easier to extend
    switch (input)
    {
    case gradeA:
        printf("A");
        break;
    
    case gradeB:
        printf("B");
        break;
    case gradeC :
        printf("C");
        break;
    default:
        printf("wrong number");
        break;
    }
    return 0;
}
```

```cpp
#include <iostream>

enum Action {
    GradeA1 = 1, //
    GradeB1,
    GradeC1,
};

// Pasca convention
// enum Action {
//     GradeA1 = 0,
//     GradeB1 = 1,
//     GradeC1 = 2,
// };

int main() {
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";

    // int input {0};
    // std::cin >> input;

    int input {1};
    std::cout << input<< std::endl;
    std::cout << Action::GradeA1 << std::endl;
    if (input == Action::GradeA1) {
        // magic number
        std::cout << input;
        printf("A");
    } 
    return 0;
}
```

```cpp
#include <iostream>
// you can not define aothoer enum use same element name
enum Action {
    GradeA1 = 1, //
    GradeB1,
    GradeC1,
};

// Error you can not use the same name
//GradeA1' conflicts with a previous declaration
// enum Action2 {
//     GradeA1 = 0,
//     GradeB1 = 1,
//     GradeC1 = 2,
// };

// Error again
// enum Action3 {
//     GradeA2 = 0,
//     GradeB1 = 1,
//     GradeC1 = 2, // 'GradeC1' conflicts with a previous declaration
// };

int main() {
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";

    // int input {0};
    // std::cin >> input;

    int input {1};
    std::cout << input<< std::endl;
    std::cout << Action::GradeA1 << std::endl;

    if (input == Action::GradeA1) {
        // magic number
        std::cout << input;
        printf("A");
    } 
    return 0;
}
```



Error fixed 

```cpp
#include <iostream>


enum Action {
    GradeA1 = 1, //
    GradeB1,
    GradeC1,
};


enum class Action2 {
    GradeA1 = 0,
    GradeB1 = 1,
    GradeC1 = 2,
};

int main() {
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";

    // int input {0};
    // std::cin >> input;

    int input {1};
    std::cout << input<< std::endl;
    std::cout << Action::GradeA1 << std::endl;

    if (input == Action::GradeA1) {
        // magic number
        std::cout << input;
        printf("A");
    } 
    return 0;
}
```

```cpp
#include <iostream>


enum  class Action {
    GradeA1 = 1, //
    GradeB1,
    GradeC1,
};


enum class Action2 {
    GradeA1 = 0,
    GradeB1 = 1,
    GradeC1 = 2,
};

int main() {
    std::cout <<
        "1:A" << std::endl <<
        "2:B" << std::endl <<
        "3:C" << std::endl <<
        "Select:";

    // int input {0};
    // std::cin >> input;

    std::cout << static_cast<int> (Action::GradeA1) << std::endl;

    return 0;
}
```

