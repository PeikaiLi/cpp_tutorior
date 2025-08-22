```cpp
{} → curly braces（卷卷的括号）
() → round parentheses（圆圆的括号）
[] → square brackets（方括号）
```

### C string


```cpp
#include <iostream>
int main() {
    char a[] = "23";
    char b[] = {"23"};
    char c[] = {'2', '3'};

    std::cout << sizeof(a) << std::endl; // 3  -> '2','3','\0'
    std::cout << sizeof(b) << std::endl; // 3  -> '2','3','\0'
    std::cout << sizeof(c) << std::endl; // 2  -> '2','3'
}

```


```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    // Null terminator (\0)
    char s1[5] = {'H','i','\0'};
    //\0 是一个字符常量，表示 ASCII 编码中数值为 0 的字符（null character）
    // curly brace initialize
    std::cout << s1 << std::endl;

    // String literal
    char s2[5] = "Hi";
    std::cout << s2 << std::endl;

    s2[0] = '4';
    s2[2] = 's';
    // 'm' Character literal
    std::cout << s2 << std::endl; 
    std::cout << strlen(s2) << std::endl; // it can run but not recommand!
    std::cout << std::strlen(s2) << std::endl; // Best way
    return 0;
}
```

```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    char s1[4] = {'H','i','\0'};
    char s2[] = "123456";
    // std::cout << s1+s2 ; // no operator +
    // Concatenate (combine)
    std::cout << std::strcat(s1,s2) << std::endl;
    std::cout << sizeof(s1) << std::endl; // still 4
    return 0;
    // Hi123456
    // 4
    // Cause problem in future!!
}
```

```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    char s1[4] = {'H','i','\0'};
    char s2[] = "123456";
    // std::cout << s1+s2 ; // no operator +
    // Concatenate (combine)
    std::cout << std::strcat(s1,s2) << std::endl;
    std::cout << sizeof(s1) << std::endl; // still 4
    std::cout << std::strcat(s1,s2) << std::endl; // error
    return 0;
}
```

```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    char s1[40] = {'H','i','\0'}; //large enough that will be fine
    char s2[] = "123456";
    // std::cout << s1+s2 ; // no operator +
    // Concatenate (combine)
    std::cout << std::strcat(s1,s2) << std::endl;
    std::cout << sizeof(s1) << std::endl; // still 40
    std::cout << std::strcat(s1,s2) << std::endl;
    return 0;
}
```

#### strcpy

```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    char s1[4] = {'H','i','\0'};
    char s2[] {"2345678"};
    // s2 = s1; // 这个数组的地址是固定的，编译器为它分配了一段具体的不可更改的内存地址
    strcpy(s1,s2); //  会越界
    std::cout << s1 ; 

    return 0;
}



```

### strcmp

```cpp
#include <iostream>
// #include <string> // included in <iostream>
#include <cstring> // not included in <iostream>; but in Mac it is included

int main() {
    char s1[4] = {'H','i','\0'};
    char s2[] {"2345678"};
    std::cout << std::boolalpha << "(s1==s2) = " <<(s1==s2) << std::endl; // compare address so always false 0
   
    std::cout<< std::strcmp("s2","s2")  << std::endl;// equal return 0;
    std::cout<< std::strcmp("s2","s1")  << std::endl;// arg1 > arg2; equal return 1;
    std::cout<< std::strcmp("s1","s2")  << std::endl;// arg1 < arg2; equal return -1;
    // if first argument comes after the second one alphabetically
    std::cout<< std::strcmp("s10","s1")  << std::endl;// arg1 < arg2; equal return 1; empty is smallest
    // '\0' == 0 but '0' is 48
    std::cout<< int('H') << std::endl;
    std::cout<< int('2') << std::endl;
    std::cout<< std::strcmp(s1,s2)  << std::endl; // s1 large 72>50 then 1

    return 0;
}
```

