https://cplusplus.com/reference/ios/ios/

`ios`：**input/output stream**

```nginx
ios_base
   ↑
  ios
 ↑    ↑
istream  ostream
(inherits)



ios_base
↑
ios
↑
ostream
↑ ↑ ↑
iostream ofstream ostringstream
```

```
ios` actually is  `std::basic_ios<char>

std::ios_base
    ↑
std::basic_ios<char>   // == std::ios
    ↑         ↑
basic_istream<char>   basic_ostream<char>
    ↑                      ↑
std::istream            std::ostream
    ↑                      ↑
std::ifstream           std::ofstream
```

### cout  

```cpp
extern ostream cout;
```

https://cplusplus.com/reference/iostream/cout/

```cpp
#include <iostream>

int main() {
    // Buffer: temporary storage
    //[1 2]
    std::cout << "First: ";
    int first;
    std::cin >> first;

    std::cout << "Second: ";
    int second;
    std::cin >> second;

    std::cout << "your input is: " <<first << " " << second;


}
```

命令行输入（stdin）每次按下 Enter 后，整行输入（包含 `\n`）会进入缓冲区。

#  C++ 格式化输入（`std::cin >> var`）行为总结

##  核心行为

- `std::cin >> var` 是 **格式化输入**
- 每次只会从 `std::cin` 中读取 **一个 token**
- **Token 被空白字符分隔**
- 多余的输入内容（包括换行符）会 **留在缓冲区中**

## 什么是“空白字符”（whitespace）？

这些都属于空白字符，会被 `std::cin >>` 自动跳过并作为分隔：

| 字符       | 名称            | 字面符号 |
| ---------- | --------------- | -------- |
| 空格       | space           | `' '`    |
| 换行       | newline         | `'\n'`   |
| 制表       | tab             | `'\t'`   |
| 回车       | carriage return | `'\r'`   |
| 垂直制表符 | vertical tab    | `'\v'`   |
| 换页符     | form feed       | `'\f'`   |

---

## 📌 行为细节

- `std::cin >> var` 会先跳过前导空白字符
- 然后从第一个非空白字符开始读取
- 一直读到下一个空白字符为止
- 该空白字符**不会被吃掉**，而是保留在缓冲区中供下一次读取使用

---

## 📚 示例

```cpp
int x;
std::string s;

std::cin >> x;  // 用户输入：42    hello world\n
std::cin >> s;
```

缓冲区变化过程：

```
初始缓冲区：
| '4' | '2' | ' ' | ' ' | ' ' | 'h' | 'e' | 'l' | 'l' | 'o' | ' ' | 'w' | ... | '\n' |

1次读取 x = 42
缓冲区剩下：
| ' ' | ' ' | 'h' | 'e' | ... |

2次读取 s = "hello"
缓冲区剩下：
| ' ' | 'w' | 'o' | 'r' | 'l' | 'd' | '\n' |
```

---

> 常见问题：混用 `std::cin >>` 和 `std::getline()`
>
> ```cpp
> #include <iostream>
> int main() {
>     int age;
>     std::string name;
> 
>     std::cin >> age;
>     // 用户输入：18 abc<Enter>
>     std::getline(std::cin, name);  // name = " abc"
>     // std::cout << std::endl;
>     std::cout << "name:" << name;
>     std::cout << "over";
> }
> // output:
> // 18 abc
> // name: acbover// abc has one more space
> ```
>
> ### 🔍 原因分析：
>
> - if 用户只输入 `18` 并按下 `<Enter>`，缓冲区会留下一个换行符 `\n`
> - `std::cin >> age` 会读取 `18`，但不会吃掉那一个 `\n`
> - 所以 `std::getline()` 紧接着读取时，发现第一个字符就是 `\n`，直接读取空字符串并返回
>
> ---
>
> ## ✅ 正确做法：清空残留的换行符
>
> 在使用 `std::getline()` 之前，手动清理输入缓冲区：
>
> ```cpp
> #include <limits>
> 
> std::cin >> age;
> std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
> std::getline(std::cin, name);
> ```
>
> 这会丢弃缓冲区中直到 `\n` 的所有字符，确保 `getline()` 从真正的新一行开始读取。

```cpp
#include <iostream>
#include <limits>

int main() {
    // Buffer: temporary storage
    //[1 2]
    std::cout << "First: ";
    int first;
    std::cin >> first;
    // std::cin.ignore(9999,'\n');
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

    
    std::cout << "Second: ";
    int second;
    std::cin >> second;

    std::cout << "your input is: " <<first << " " << second;
}
// output:
// First: 12 324
// Second: 3
// your input is: 12 3

// ERROR::
// First: a
// Second: your input is: 0 492531776
```



```cpp
#include <iostream>
#include <limits>

int main() {
    // Dead loop
    int first;
    while (true) {
    
        std::cout << "First: ";
        
        std::cin >> first;

        if (std::cin.fail()) {
            std::cout << "Enter a valid number!"<<std::endl;
        }
        else
            break;
        // dead loop
        // std::cin >> first; 输入失败。这时候 failbit 被设置（错误状态）。
        // failbit 一旦被设置，它就会一直保持“错误状态
        // cin 进入错误状态，后续所有输入操作（包括 ignore、getline、>>）都会直接被跳过，不执行。
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');

    }
    std::cout << "your input is: " << first << " ";
}
```

```cpp
#include <iostream>
#include <limits>

int main() {
    // Right one
    int first;

    while (true) {
        std::cout << "First: ";
        std::cin >> first;
        if (std::cin.fail()) {
            std::cout << "Enter a valid number!" <<std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        }
        else
            break;
    }
    std::cout << "your input is: " << first << " ";
}
 
```

```cpp
#include <iostream>
#include <limits>

void inputAnValue(auto &x) {
    //  auto &x 只能在 C++20 之后支持
    while (true) {

        std::cout << "Enter a number: ";
        std::cin >> x;
        if (std::cin.fail()) {
            std::cout << "Enter a valid number!" <<std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        }
        else
            break;
    }
}

int main() {
    // Dead loop
    int first;
    inputAnValue(first);
    std::cout << "your input is: " << first << " ";
}
```

```cpp
#include <iostream>
#include <limits>

int getNumber(const std::string& prompt) {
    //  auto &x 只能在 C++20 之后支持
    int number;
    while (true) {
        std::cout << prompt;
        std::cin >> number;
        if (std::cin.fail()) {
            std::cout << "Enter a valid number!" <<std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        }
        else
            break;
    }
    return number;
}

int main() {
    // Dead loop
    int first = getNumber("First: ");
    int second = getNumber("Second: ");
    
    std::cout << "your input is: " << first << "," << second;
}
```

