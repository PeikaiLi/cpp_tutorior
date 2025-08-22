```cpp
#include <iostream>
#include <fstream>
#include <iomanip>
int main() {
    std::ofstream file;
    file.open("data.txt"); // creat or overwrite
    if (file.is_open()) {
        file << "Hellp World" << std::endl;
        file << std::setw(20) << "Hellp World" << std::endl;
    }
    file.close();
}
```

```cpp
#include <iostream>
#include <fstream>
#include <iomanip>
int main() {
    std::ofstream file;
    file.open("data.csv"); // creat or overwrite
    if (file.is_open()) {
        // CSV: Comma Separated Value
        // file << "id,title,year"<< std::endl; // endl will flush the buffer
        file << "id,title,year\n"; // endl will flush the buffer
        file << "1,Terminator 1,1984\n" ;
        file << "2,Terminator 2,1991\n" ; 
        file.close();
    }
    
}
```

```cpp
#include <iostream>
#include <fstream>

int main() {
    std::ifstream file;
    file.open("data.csv"); // creat or overwrite

    if (file.is_open()) {
        std::string str;
        file >> str;
        
        std::cout << "str: " << str << std::endl;
    }
    

    if (file.is_open()) {
        std::string str;
        getline(file,str);
        std::cout << "str: " << str << std::endl;       
    }

    file.close();
    
}
//getline 是**“读一整行，直到遇到 \n 为止”**。 但此时输入流已经正好卡在了 \n 上，它马上读到换行符，返回空字符串。
```

| 读取方式             | 会吃掉 \n 吗？ | 说明                                 |
| -------------------- | -------------- | ------------------------------------ |
| `file >> str`        | ❌ 不会         | 只跳过前导空白，但行末的 `\n` 会留下 |
| `getline(file, str)` | ✅ 会           | 读完整行直到 `\n` 并丢弃它           |

```cpp
#include <iostream>
#include <fstream>

int main() {
    std::ifstream file;
    file.open("data.csv"); // creat or overwrite
    if (file.is_open()) {
        std::string str;
        
        while (!file.eof()) {
            getline(file,str,','); // default for '/n'
            ////getline 是**“读一整行，default遇到 \n 为止
            std::cout << "str: " << str << std::endl;      

        }   
    }

    file.close();
    
}
```

```cpp
#include <iostream>
#include <fstream>

struct Moive {
    int id;
    std::string title;
    int year;
};



int main() {
    std::ifstream file;
    file.open("data.csv"); // creat or overwrite
    if (file.is_open()) {
        std::string str;

        getline(file,str);
        std::cout << "str: " << str << std::endl;   

        while (!file.eof()) {
            
            Moive movie;

            getline(file,str,','); 
            if (str == "") break;

            movie.id = std::stoi(str);
            std::cout << "str: " << str << std::endl;     
            getline(file,str,','); 
            movie.title = str;
            std::cout << "str: " << str << std::endl; 
            getline(file,str); 
            movie.year = std::stoi(str);
            std::cout << "str: " << str << std::endl; 
        }   
    }

    file.close();
    
}

```

```cpp
while (true) {
    Moive movie;

    if (!getline(file, str, ',')) break;
    if (str.empty()) break;
    movie.id = std::stoi(str);
    std::cout << "str: " << str << std::endl;   

    if (!getline(file, str, ',')) break;
    movie.title = str;
    std::cout << "str: " << str << std::endl; 

    if (!getline(file, str)) break;
    movie.year = std::stoi(str);
    std::cout << "str: " << str << std::endl; 
}

```

| 情况                     | 原因                         | 流状态                |
| ------------------------ | ---------------------------- | --------------------- |
| **读到文件结尾EOF**      | 文件读完了，没有更多内容     | **eofbit = true**     |
| **格式错误**             | 文件I/O失败（如设备问题）    | **failbit 或 badbit** |
| **缓冲区溢出（较罕见）** | 行太长，超过了内部缓冲区限制 | **failbit**           |





二级制文件 binary file

```cpp
#include <iostream>
#include <fstream>

int main() {
    int numbers[] = {1'000, 2'000};
    // std::ofstream file;
    // file.open("numbers.txt"); 
    std::ofstream file("numbers.txt"); 
    if (file.is_open()) {
        for (auto number: numbers)
            file << number << std::endl;
        file.close();
    } 
}

```

```python
1000000⏎ (7 bytes incl. newline)
2000000⏎ (7 bytes incl. newline)
3000000⏎ (7 bytes incl. newline)
```

| Line    | Digits | Newline (`\r\n`) | Total bytes per line |
| ------- | ------ | ---------------- | -------------------- |
| 1000000 | 7      | 2 (CRLF)         | 9 bytes              |
| 2000000 | 7      | 2 (CRLF)         | 9 bytes              |
| 3000000 | 7      | 2 (CRLF)         | 9 bytes              |

27 bytes but in linux and macos newline is just \n so just 24 byte.

```powershell
PS D:\document\cpp_leaning\code_test> dir numbers.txt


    Directory: D:\document\cpp_leaning\code_test


Mode                 LastWriteTime         Length Name
----                 -------------         ------ ----
-a----        2025-07-28  10:20 PM             27 numbers.txt
```

```cpp
#include <iostream>
#include <fstream>

int main() {
    int numbers[] = {1'000'000, 2'000'000, 3'000'000};
    // std::ofstream file;
    // file.open("numbers.txt"); 
    std::ofstream file("numbers.dat",std::ios::binary); //.bin or .dat
    if (file.is_open()) {
        // for (auto number: numbers)
        //     file << number << std::endl;
        file.write( reinterpret_cast<char*>(&numbers),sizeof(numbers));
        file.close();
    } 
}

```

4byte for each int so 3*4 =12.

```powershell
PS D:\document\cpp_leaning\code_test> dir numbers.dat                                                                                                                                                                                                                                                                                           
    Directory: D:\document\cpp_leaning\code_test


Mode                 LastWriteTime         Length Name
----                 -------------         ------ ----
-a----        2025-07-28  10:49 PM             12 numbers.dat

```

```cpp
#include <iostream>
#include <fstream>

// int main() {
//     int numbers[] = {1'000'000, 2'000'000, 3'000'000};
//     // std::ofstream file;
//     // file.open("numbers.txt"); 
//     std::ofstream file("numbers.dat",std::ios::binary); //.bin or .dat
//     if (file.is_open()) {
//         // for (auto number: numbers)
//         //     file << number << std::endl;
//         file.write( reinterpret_cast<char*>(&numbers),sizeof(numbers));
//         file.close();
//     } 
// }

// int main() {
//     int numbers[3];
//     std::ifstream file("numbers.dat",std::ios::binary); //.bin or .dat
//     if (file.is_open()) {
//         // for (auto number: numbers)
//         //     file << number << std::endl;
//         file.read( reinterpret_cast<char*>(&numbers),sizeof(numbers));
//         file.close();
//     } 
// }

int main() {
    int numbers[3];
    std::ifstream file("numbers.dat",std::ios::binary); //.bin or .dat
    if (file.is_open()) {
        int number;
        while (file.read( reinterpret_cast<char*>(&number),sizeof(number)))
            std::cout << number;
        file.close();
    } 
}
```

### C++ 文件流的默认模式详解 (`ifstream`, `ofstream`, `fstream`)

---

#### ✅ `std::ifstream` 的默认模式

- 默认使用：`std::ios::in`

```cpp
std::ifstream file("data.txt");
// 等价于：
std::ifstream file("data.txt", std::ios::in);
```

---

#### ✅ `std::ofstream` 的默认模式

- 默认使用：`std::ios::out`

```cpp
std::ofstream file("data.txt");
// 等价于：
std::ofstream file("data.txt", std::ios::out);
```

---

#### ⚠️ `std::fstream` 没有默认模式（必须手动指定）

- 必须指定打开方式，否则无法正确读写：

```cpp
std::fstream file("data.txt", std::ios::in | std::ios::out);
```

---

#### 🔧 常见模式组合推荐表

| 模式组合                                            | 用途说明                 |
| --------------------------------------------------- | ------------------------ |
| `std::ios::in \| std::ios::out`                     | 普通读写                 |
| `std::ios::in \| std::ios::out \| std::ios::binary` | 二进制读写               |
| `std::ios::out \| std::ios::app`                    | 写入时强制追加到文件末尾 |
| ❌ `std::ios::in \| std::ios::app`                   | ⚠️ 会影响读取行为，慎用   |

---

#### 🧠 小贴士

- `std::ios::app`：所有写操作自动跳转到文件末尾，即使调用 `seekp` 也无效；  
- 与 `std::ios::in` 混用时，可能导致读取失败或位置错误；  
- 二进制模式推荐搭配 `std::ios::binary` 使用：  

```cpp
std::fstream file("data.txt", std::ios::in | std::ios::out | std::ios::binary);
```

```cpp
#include <iostream>
#include <fstream>

int main() {
    int numbers[3];
    std::fstream file;
    // ifstream put ,std::ios::in as default
    file.open("file.txt",std::ios::in | std::ios::out | std::ios::app | std::ios::binary);
    if (file.is_open()) {
        file.close();
    } 
}
```

