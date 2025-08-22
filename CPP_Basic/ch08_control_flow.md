```cpp
# include <iostream>
int main() {
    int x = 10;
    double y = 5;
    bool result = (x > y) && (y < 10);
    // it will convert x to double for comparison
    std::cout << std::boolalpha << "Result of logical AND: " << result << std::endl;
}
```



```cpp
# include <iostream>
int main() {
    char first = 'a';
    char second = 'A';
    bool result = first == second;
    std::cout << "Comparison result: " << result << std::endl;
    return 0;
}
```

CPP is case-sensitive



```cpp
//Priority
()
! // not
&& //and
|| //or 
```



```cpp
#include <iostream>

int main() {
    int temperature = 200; // Example temperature value

    if (temperature < 60)// one statement do not need braces
        std::cout << "It's cold!" << std::endl;
        
    if (temperature >= 60 && temperature < 80) {
        std::cout << "It's warm!" << std::endl;
        std::cout << "Enjoy the weather!" << std::endl;
    } // multiple statements must use braces

    if (temperature >= 110 && temperature < 80) {
        std::cout << "It's hot!" << std::endl;
        std::cout << "Stay hydrated!" << std::endl;
    } // multiple statements must use braces
    else if (temperature < 180)  // this is a placeholder for an additional condition
    {
        std::cout << "It's a nice day!" << std::endl;
        /* code */
    }
    else {
        std::cout << "Extreme temperatures!" << std::endl;
    }
    return 0;
}

```

```cpp
#include <iostream>
 // conditional operator
int main(){
    int sales = 1'000;
    // double commission = sales < 600 ? .1 : 0.5;
    double commission = (sales < 600) ? .1 : 0.5; 
    // true then 10% commission, false then 50%
    std::cout << commission;
    return 0;
}
```





### Switch

```cpp
#include <iostream>
int main(){
    std::cout << "1-creat account" << std::endl
              << "2-login" << std::endl
              << "3-exit" << std::endl
                << "please input your choice: ";
    int choice;
    std::cin >> choice;
    switch (choice) {
        // case means jump to
    case 1:
        std::cout << "Creating account..." << std::endl;
        break;
    case 2:
        std::cout << "Logging in..." << std::endl;
        break;
    case 3:
        std::cout << "Exiting..." << std::endl;
        //if no break, it will fall through to the next case
    case 4:
        std::cout << "Invalid choice, please try again." << std::endl;
    default:
        // default means any case which is not in case where we list
        std::cout << "default" << std::endl;
    case 5: // case is just start a start point
        std::cout << "Invalid choice, please try again." << std::endl;
    }

    // if (choice == 1) {
    //     std::cout << "Creating account..." << std::endl;
    // } else if (choice == 2) {
    //     std::cout << "Logging in..." << std::endl;
    // } else if (choice == 3) {
    //     std::cout << "Exiting..." << std::endl;
    // } else {
    //     std::cout << "Invalid choice, please try again." << std::endl;
    // }
}
```



