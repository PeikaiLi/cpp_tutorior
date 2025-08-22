C++ string is a wrap of c string. (“wrap” = 包装 在外面包一层，更安全、更好用)
note： 封装（wrap）了 char*，而不是继承（inherit）自 char*。
C++ 中的 std::string 是一个类，它内部把 C-style string（比如 char*）当作一个私有成员变量（attribute）来存储。

```cpp
// example
class string {
private:
    char* buffer;      // 🔹包装的核心（原始 C-string）
    size_t size;
public:
    string(const char* s); // 从 C-string 构造
    ~string();             // 析构时释放内存
    size_t length() const;
    const char* c_str() const;  // 返回 char*
    ...
};

```

unique_ptr 也是一个wrap

| 特性                     | 说明                                             |
| ------------------------ | ------------------------------------------------ |
| 包装（wrap）             | 它包装了一个原始指针 `T*`                        |
| 自动释放资源             | 不需要手动 `delete`                              |
| 禁止复制，只有唯一所有权 | `unique_ptr` 不能被复制，只能移动（`std::move`） |
| 替代裸指针               | 更安全、更现代的内存管理方式                     |

```cpp
// example
template <typename T>
class unique_ptr {
private:
    T* ptr; // 🔹 这是包装的核心：一个裸指针作为 attribute
public:
    // 构造、析构、禁止复制、支持移动
    ~unique_ptr() { delete ptr; }

    T& operator*() const { return *ptr; }
    T* operator->() const { return ptr; }

    T* get() const { return ptr; }
    T* release(); // 放弃所有权
    void reset(T* p = nullptr);
};

```



```cpp
#include <iostream>
 
int main() {
    std::string s = "hell0";

    std::cout << s[2] << std::endl;
    std::cout << s.length() << std::endl;
    s += "123";
    std::cout << s << std::endl;

    std::string s2 = s; // not work if they are array(C string)
    std::cout << s2 << std::endl;
    std::cout << std::boolalpha;
    std::cout << (s == s2) << std::endl;

    s2 = "as";
    std::cout << "(s > s2)" <<(s > s2) << std::endl;

    std::cout << "s.empty()==" << s.empty() << std::endl;
    std::cout << "s.front()==" << s.front() << std::endl;
    std::cout << "s.back()==" << s.back() << std::endl;
    // same as s[s.length() - 1]

    // std::cout << s.starts_with("h") << std::endl;
    // std::cout << s.ends_with("h") << std::endl;
    // g++ -std=c++20 main.cpp -o main.exe
    // ./main.exe

    

    return 0;
}
```

### append

```cpp
#include <iostream>
 
int main() {
   
    std::string s = "hi";
    std::cout << "Before: " << (void*)s.c_str() << std::endl;
    int x = 1;
    s.append("this is long");
    std::cout << "After: " << (void*)s.c_str() << std::endl;

    s.append("this is long+++++++++++");
    std::cout << "After: After" << (void*)s.c_str() << std::endl;
    return 0;
}
// just like std::vector it will dynamic allocate memory
// Before: 0x5ffe40
// After: 0x5ffe40
// After: After0x75a160
```

如果函数需要数组作为parameter，Python 和 C++ 都是把“地址”传入函数；

+ 但 C++ 的数组是**不带 size 的裸指针**，忘记了足够数组的长度；
   ✅ Python 的 list 是**自动管理 size 的封装类型**，更安全、更方便。

```python
def modify_list(lst):
    lst[0] = 999
    lst.append(123)

a = [1, 2, 3]
modify_list(a)
print(a)  # 输出: [999, 2, 3, 123]
```

### insert

```cpp
#include <iostream>
// just like std::vector it will dynamic allocate memory
int main() {
   
    std::string s = "hi";
    std::cout << "Before: " << (void*)s.c_str() << std::endl;
    int x = 1;
    s.insert(0,"this is long");
    std::cout << "After: " << (void*)s.c_str() << std::endl;

    s.insert(0,"this is long");
    std::cout << "After: After" << (void*)s.c_str() << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
 
int main() {
   
    std::string s = "0123456";
    s.erase(0,3);
    std::cout << "s=" << s << std::endl;
    s.clear();// s = "";
    std::cout << "s=" << s << std::endl;

    s = "0123456";
    s.replace(0,1,"K");
    std::cout << "s=" << s << std::endl;

    return 0;
}
```

```cpp
#include <iostream>
#include <limits> 
int main() {
   
    std::string s = "1212120123456";
    std::cout << "s.find(2)=" << s.find("21") << std::endl;// find first index
    std::cout << "s.find(2)=" << s.find("2") << std::endl;// find first index
    std::cout << "s.find(2)=" << s.find('2') << std::endl;// find first index

    size_t y = -2;
    std::cout << y << std::endl; //18446744073709551614

    
    size_t x = -1;
    std::cout << x << std::endl;
    std::cout << "s.find(2)=" << s.find(2) <<  std::endl;// find first index 2 is not '2'
    // all three are  18446744073709551615 by underflow
    std::cout << std::numeric_limits<size_t>::max() << std::endl; //18446744073709551615
    return 0;
}
```

```cpp
#include <iostream>
#include <limits> 
int main() {
   

    int a = -1;
    unsigned int b = 1;

    if (a < b)
        std::cout << "a < b\n";
    else
        std::cout << "a >= b\n";  // actually
    // mix compare priority of converge to unsigned is higher


    std::string s = "1212120123456";
    std::cout << s.find('2',5) << std::endl; // start from s[5]
    if (s.find('8') == -1) {
        std::cout << "Doesn't exist" << std::endl;
    }
    return 0;
// output
    // a >= b
    // 5
    // Doesn't exist
}
```

```cpp
#include <iostream>
#include <limits> 
int main() {
    std::string s = "12345678902";
    std::cout << s.rfind('2') << std::endl; // find last(reversie find) return index 10

    std::cout << s.find_first_of("baisdb2") << std::endl; // find any one in the string
    std::cout << s.find_last_of("baisdb2") << std::endl; // find any one in the string

    std::cout << s.find_first_not_of("baisdb2") << std::endl; // find any one in the string parameter
    std::cout << s.find_last_not_of("baisdb2") << std::endl; // find any one not in the string parameter

    //Just see how this function can be at your disposal 	听你差遣、供你使用

    return 0;
}
```

```cpp
#include <iostream>
 
int main() {
    std::string s = "12345678902";
    std::string copy1 = s.substr();
    std::cout << copy1 << std::endl;
  
    copy1 = s.substr(5);
    std::cout << copy1 << std::endl;

    copy1 = s.substr(5,2); // 5 pos 8 is number we abstract
    std::cout << copy1 << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
 
int main() {
    std::string name = "ab sdfghj sdf";
    std::cout << name.find(" ") << std::endl;
    std::string first_name  = name.substr(0,name.find(" "));// first_name
    std::cout << first_name << std::endl;

    std::string last_name  = name.substr(name.rfind(" ")+1);// first_name
    std::cout << last_name << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
#include <cctype> // better

int main() {
    std::cout << std::islower('a') << std::endl;
    // islower is C function can be directly used but do not recommand.
    std::cout << isupper('a') << std::endl;
    std::cout << isalpha('a') << std::endl;
    std::cout << isdigit('a') << std::endl;
    std::cout << isspace('a') << std::endl;
    std::cout << toupper('a') << std::endl;
    std::cout << char( toupper('a') )<< std::endl;
    std::cout << (char)( toupper('a') )<< std::endl;
    std::cout << (char) toupper('a') << std::endl; // C style
    std::cout << static_cast<char>(std::toupper('a')) << std::endl;  // A (recommended C++ style)
    std::cout << static_cast<char>(std::tolower('a')) << std::endl;  // A (recommended C++ style)

    return 0;
}

```



```cpp
#include <iostream>
#include <cctype> // better

bool isValid(std::string customerNumber) {

    int numDigit = 0, numalphabetic = 0;
    for (int i=0; i < customerNumber.length();i++) {
        if (isdigit(customerNumber[i])) numDigit++;
        if (isalpha(customerNumber[i])) numalphabetic++;
    }
    return numDigit==4 && numalphabetic==2;
}
int main() {
   
    std::cout <<  isdigit('a') << std::endl;
    std::cout <<  isValid("alksdf123e") << std::endl;
    std::cout <<  isValid("fa5134") << std::endl;
    
    return 0;
}

```

```cpp
#include <iostream>
#include <string>  // this contain std::stod
int main() {

    // string to double
    std::cout << std::stod("123") << std::endl; 
    std::cout << std::stod("1x23") << std::endl;
    
    // convert number to string
    std::cout << std::to_string(19) << std::endl; 
    std::cout << std::to_string(19.1) << std::endl; 
    return 0;
}
// output:
// 123
// 1
// 19
// 19.100000
```





```cpp
#include <iostream>

// Escape Sequences
int main() {

    std::string str1 = "c:\my folder";
    std::cout << str1 << std::endl; 
    std::string str2= "c:\\my folder";
    std::cout << str2 << std::endl; 

    str2 = "c:\\my \"fo\"lder";
    std::cout << str2 << std::endl; 

    
    str2 = "c:\\m'y \"fo\"lder";
    std::cout << str2 << std::endl;

    char ch = '\'';
    std::cout << ch << std::endl;

    str2 = "c:\nr";
    std::cout << str2 << std::endl;

    std::cout << "6546\t\tdjfd" << std::endl;



    return 0;
}
```

```cpp
#include <iostream>

// Raw Strings
int main() {
    
    std::string str = R"(c:\my\folder)";
    std::cout << str << std::endl; 
    // std::cout << R"(c:\my\folder)" << std::endl; 
    return 0;
}
```

