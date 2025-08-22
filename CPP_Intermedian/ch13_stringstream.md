```cpp
#include <iostream>

int main() {
    double number = 12.34;
    std::string str = std::to_string(number);
    std::cout << str;
}
```

`std::setprecision(n)` 有两个模式：

| 模式              | 含义                      | 举例                                  |
| ----------------- | ------------------------- | ------------------------------------- |
| 默认（非 fixed）  | 总共保留 **n 位有效数字** | `setprecision(2)` + `12.34` → `12`    |
| `std::fixed` 模式 | 保留小数点后 **n 位**     | `setprecision(2)` + `fixed` → `12.34` |

```cpp
#include <iostream>
#include <sstream>
#include <iomanip>
int main() {
    double number = 12.34;
    // std::string str = std::to_string(number);
    // std::cout << str;
    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << number;
    std::string str = stream.str();
    std::cout << str;

    return 0;
}
```

```cpp
#include <iostream>
#include <sstream>
#include <iomanip>

std::string convertD2String (const double& number, const int percisition) {
    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << number;
    return stream.str();
}

int main() {
    double number = 12.34;
    std::string str = convertD2String(number,2);
    std::cout << str;
    return 0;
}
```

```cpp
#include <iostream>
#include <sstream>
#include <iomanip>

std::string convertD2String (const double& number, const int percisition) {
    std::stringstream stream;
    stream << std::fixed << std::setprecision(2) << number;
    return stream.str();
}

int main() {
    double number = 12.34;
    std::string str = convertD2String(number,2);
    std::cout << str;
    return 0;
}
```

```cpp
#include <iostream>
#include <sstream>

int main() {

    std::string str = "10 20";
    std::stringstream stream;
    stream.str(str);

    int first;
    stream >> first;

    int second;
    stream >> second;

    std::cout << first << "," << second;

    return 0;
}
```



####  为什么 `stringstream >> first` 读完第一个数字后，`second` 还能继续读取下一个数字？中间的空格不是应该阻断了吗？

---

####  因为 `>>` 运算符会**自动跳过空格等空白字符**

- `stream >> first;` 会读入 `10`，并自动忽略后面的空格。
- 接着 `stream >> second;` 会自动跳过空格,从 `20` 开始继续读入，不会被空格中断。

---

#### 📘 `operator>>` 的行为总结：

| 类型                      | 是否跳过空格 | 停止条件                         |
| ------------------------- | ------------ | -------------------------------- |
| `int`, `float` 等基本类型 | ✅ 会跳过     | 直到遇到无法组成该类型的字符为止 |
| `std::string`             | ✅ 会跳过     | 读到空格、换行或流结束           |
| `std::getline`            | ❌ 不跳过     | 直到遇到换行符 `\n`              |
| `stream.get()`            | ❌ 不跳过     | 每次读取一个字符（包括空格）     |

---

#### 🧪 对比示例：跳过 vs 不跳过空格

```cpp
std::stringstream ss("abc def");

// 使用 >>
std::string s1, s2;
ss >> s1 >> s2;
// s1 = "abc", s2 = "def"（自动跳过空格）

// 使用 getline
std::getline(ss, s1);
// s1 = "abc def"（不会跳过空格）
```



```cpp
#include <iostream>
#include <sstream>

struct Movie {
    std::string title;
    int time;
};

int main() {

    std::string str = "Terminator 1,1984";
    std::stringstream stream;
    stream.str(str);

    Movie movie;
    std::getline(stream,movie.title,',');

    // std::string tempstr;
    // std::getline(stream,tempstr);
    // movie.time = std::stoi(tempstr);
    stream >> movie.time;
    std::cout << movie.title << "," << movie.time;

    return 0;
}
```

#### 📌 Q: `std::getline` 遇到 delimiter（分隔符）时会丢弃吗？

---

#### ✅ A: **会的！**

- `std::getline(stream, dest, delimiter)` 会：
  1. 从当前流位置开始读取字符
  2. 直到遇到 `delimiter` 为止（默认是 `\n`）
  3. 把之前读取到的内容存入 `dest`
  4. **“吃掉”这个分隔符**（不会放进 `dest`），并继续向后读

---

#### 🧪 示例 1：正常读取，delimiter 被丢弃

```cpp
std::string input = "abc,def";
std::stringstream ss(input);

std::string part1, part2;
std::getline(ss, part1, ',');  // part1 = "abc"，逗号被吃掉
std::getline(ss, part2);       // part2 = "def"，读取剩余内容
```

输出结果：
```
part1: abc
part2: def
```

---

#### 🧪 示例 2：delimiter 后面啥都没有

```cpp
std::string input = "abc,";
std::stringstream ss(input);

std::string part1, part2;
std::getline(ss, part1, ',');  // part1 = "abc"，逗号被吃掉
std::getline(ss, part2);       // part2 = ""，空字符串
```

---

#### 📘 行为对比表

| 操作方式                         | 是否丢弃分隔符 | 说明                           |
| -------------------------------- | -------------- | ------------------------------ |
| `std::getline(stream, str, ',')` | ✅ 是           | 丢弃 `,`，只保留之前内容       |
| `std::getline(stream, str)`      | ✅ 是           | 默认丢弃 `\n`，只保留行内容    |
| `stream >> str`                  | ✅ 是           | 丢弃空格、Tab、换行等空白字符  |
| `stream.get()`                   | ❌ 否           | 每次读一个字符，包括空格和换行 |

---

#### 🧠 总结：

> `std::getline` 是“吃掉分隔符”的操作，适合按段落或字段读取。  
> 想保留 delimiter 的话，请用 `stream.get()` 或其他更底层方法。







#### 📌 Q: 每次 `>>` 或 `getline()`，stream 对象会“变”吗？

---

#### ✅ A: 会！因为 C++ 中的 stream 是**有状态的对象**，每次读取操作都会改变它的“读取位置”和“状态标志”。

---

### 🧠 理解一：stream 就像一个带光标的输入管道

```text
"123,456\n789"
 ↑
 get pointer（光标）指向当前位置
```

每次你调用：
- `stream >> x`
- `std::getline(stream, x)`
- `stream.get()`

都会**向前移动光标**，消耗掉已读取的字符。

---

#### 🧪 示例：

```cpp
std::stringstream ss("10,20,30");

std::string a, b;
std::getline(ss, a, ',');  // a = "10"，光标现在在 '2'
std::getline(ss, b, ',');  // b = "20"，光标现在在 '3'

std::string c;
std::getline(ss, c);       // c = "30"，读取到末尾
```

每次读取都会“吃掉”前面的内容，**stream 不会自动重头开始**，除非你手动设置。

---

### 🧠 理解二：stream 内部有三种主要状态标志

| 状态标志  | 意义                    | 检查函数        |
| --------- | ----------------------- | --------------- |
| `goodbit` | 一切正常                | `stream.good()` |
| `eofbit`  | 到达末尾（end-of-file） | `stream.eof()`  |
| `failbit` | 类型错误或格式错误      | `stream.fail()` |
| `badbit`  | 严重错误（IO 错误等）   | `stream.bad()`  |

```cpp
std::stringstream ss("123");
int x;
ss >> x;

std::cout << std::boolalpha << ss.eof();  // true：读完之后到达末尾
```

---

### 🔄 如何“重置” stream？

#### ✅ 方法 1：清除状态位（必须做）

```cpp
stream.clear();  // 清除 failbit / eofbit 等标志
```

#### ✅ 方法 2：重设读取位置（对于 stringstream）

```cpp
stream.seekg(0);  // 把读取指针移到起始位置
```

#### ✅ 方法 3：重设字符串

```cpp
stream.str("new input");  // 重新设置内容
stream.clear();           // 一定要清状态位！
```

---

### ✅ 总结表：各操作对 stream 的影响

| 操作                     | 是否改变读取位置 | 是否影响状态位 |
| ------------------------ | ---------------- | -------------- |
| `stream >> x`            | ✅ 是             | ✅ 是           |
| `std::getline(stream,x)` | ✅ 是             | ✅ 是           |
| `stream.get()`           | ✅ 是             | ✅ 是           |
| `stream.str()`           | ❌ 否             | ❌ 否           |
| `stream.clear()`         | ❌ 否             | ✅ 清状态       |
| `stream.seekg(pos)`      | ✅ 改变位置       | ❌ 不影响       |

---

#### 🧠 总结句：

> **C++ 中的流是带“状态”的对象，每次读操作都会“推进光标”，改变状态；要想重复读取，必须手动清除状态并重置位置。**

只有 `std::stringstream`（以及它的子类 `std::istringstream`, `std::ostringstream`）才有 `.str()` 方法，其他的 stream 类型（如 `std::ifstream`, `std::cin`, `std::cout`）都没有这个方法。

**`str("abc")` 会彻底重设 stream 的内部内容，等效于“重置流”**，因此**原先的读取位置会失效**，新的内容从头开始。

| 表达式          | 含义                                           |
| --------------- | ---------------------------------------------- |
| `ss.str()`      | ✅ 只提取字符串，不改读取位置                   |
| `ss.str("abc")` | ✅ 替换整个内容，读取位置被重置（光标移到开头） |