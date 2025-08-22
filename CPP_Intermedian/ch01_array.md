```cpp
#include <iostream>

int main() {
    int numbers[] {1,2};
    for (auto number: numbers)
        std::cout << number << std::endl;

    for (int i = 0; i < sizeof(numbers)/sizeof(int); i++)
        std::cout << numbers[i] << std::endl;
    
    for (int i = 0; i < std::size(numbers); i++)
        // prefered way
        std::cout << numbers[i] << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
// you can only copy the array one by one
int main() {
    int first[] {1,2,3};
    // int second[3] = first; is not work
    int second[std::size(first)]; 
    // second = first; is also not work in cpp
    for (int i =0; i < std::size(first); i++)
        second[i] = first[i];

    for (int number:second)
        std::cout << number << std::endl;
    return 0;
}
```

```cpp
#include <iostream>

int main() {
    int first[] {1,2,3};
    // int second[3] = first; is not work
    int second[std::size(first)]; 
    // second = first; is also not work in cpp
    for (int i =0; i < std::size(first); i++)
        second[i] = first[i];

    for (int number:second)
        std::cout << number << std::endl;

    std::cout << first << std::endl;
    std::cout << second << std::endl;
    std::cout << "first == second " << std::boolalpha << (first == second) << std::endl;
    // you just compare address

    bool areEqual = (std::size(first) == std::size(second));
    for (int i =0; i < std::size(first); i++) {
        if (second[i] != first[i])
            areEqual = false;
            break;
    }
    std::cout << areEqual << std::endl;
    return 0;
}
```

### 参数中定义的数组

| 位置             | 数组是     | 举例                   | 是否退化成指针                              |
| ---------------- | ---------- | ---------------------- | ------------------------------------------- |
| **函数体内**     | 真正的数组 | `int arr[] = {1,2,3};` | ❌ 不退化，可以用 `sizeof(arr)` 得到总字节数 |
| **函数参数列表** | 指针       | `void f(int arr[])`    | ✅ 自动退化为 `int*`，数组大小信息丢失       |

```cpp
/*
✅ C++ 数组传参行为总结 —— 从语法要求与类型推导两方面理解
*/

//// 🔹 一、语法要求（Syntax Rule）

// 函数体中定义数组：必须提供长度，或能推导出长度
int arr1[3] = {1, 2, 3};   // ✅ 显式指定长度
int arr2[]  = {4, 5, 6};   // ✅ 编译器自动推导长度为 3

// 函数参数中定义数组：即使写了长度，也不会保留
void foo(int arr[]);       // ✅ 合法，但实际是 int*，没有长度信息
void foo(int arr[10]);     // ✅ 合法，但 [10] 没有意义，仍然是 int*

//// 🔹 二、类型推导行为（Type Deduction Behavior）

// 函数体中：
int arr[] = {1, 2, 3};
sizeof(arr);  // ✅ 返回数组总字节数，例如 12（3 * sizeof(int)）

// 函数参数中：
void foo(int arr[]) {
    sizeof(arr);  // ❌ 返回的是指针大小，例如 8（在 64 位系统）
}

// 👉 所以：在函数参数中，数组名 arr 实际上就是 int*，失去了数组类型的特性



```

```cpp
//// ✅ 正确的替代方法（保留大小信息）：
#include <iostream>

void printarr(int numbers[], int size){
    // for (auto number:numbers)
    //     std::cout << number << std::endl;
    // here numbers is just an int*
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << std::endl;
    }


}
int main() {
    int numbers[] {10,2,3};
    // int test_arr[]; // storage size of 'test_arr' isn't known
    int test_arr[] {10,2,3};
    printarr(test_arr,std::size(numbers));
    return 0;
}


// 下面两个暂时看不懂跳过
// 方法 1：使用模板 + 引用
template <size_t N>
void foo(int (&arr)[N]) {
    // arr 是 int[N] 类型，N 会自动推导，支持 sizeof 和 range-for
}

// 方法 2：使用 C++20 std::span（推荐现代写法）
#include <span>
void foo(std::span<int> arr) {
    // arr.size() 提供运行时长度，支持 range-for
}
```

### size_t

```cpp
#include <iostream>
#include <limits>
int main() {
    int numbers[] {10,2,3};
    // int test_arr[]; // storage size of 'test_arr' isn't known
    int test_arr[] {10,2,3};
    std::cout << "sizeof(int) = " << sizeof(int) << std::endl;
    std::cout << "sizeof(long) = " << sizeof(long) << std::endl;
    std::cout << "sizeof(long long) = " << sizeof(long long) << std::endl;
    std::cout << "std::numeric_limits<long long>::min() = " << std::numeric_limits<long long>::min() << std::endl;
    std::cout << "std::numeric_limits<long long>::max() = " << std::numeric_limits<long long>::max() << std::endl;
    std::cout << std::endl;
    std::cout << "sizeof(unsign long long) = " << sizeof(unsigned long long) << std::endl;
    std::cout << "sizeof(size_t) = " << sizeof(size_t) << std::endl;
    std::cout << "std::numeric_limits<size_t>::min() = " << std::numeric_limits<size_t>::min() << std::endl;
    std::cout << "std::numeric_limits<size_t>::max() = " << std::numeric_limits<size_t>::max() << std::endl;
    // size_t = unsigned long long in 64X
    return 0; 
}
// sizeof(int) = 4
// sizeof(long) = 4
// sizeof(long long) = 8
// std::numeric_limits<long long>::min() = -9223372036854775808
// std::numeric_limits<long long>::max() = 9223372036854775807

// sizeof(unsign long long) = 8
// sizeof(size_t) = 8
// std::numeric_limits<size_t>::min() = 0
// std::numeric_limits<size_t>::max() = 18446744073709551615
```

| 函数 / 表达式                         | 返回类型                     | 用途                        |
| ------------------------------------- | ---------------------------- | --------------------------- |
| `sizeof(...)`                         | `size_t`                     | 变量/类型所占字节数         |
| `std::size(arr)`                      | `size_t`                     | C++17 起，获取数组/容器大小 |
| `std::vector<T>::size()`              | `size_t`                     | 容器中元素个数              |
| `std::string::size()` / `length()`    | `size_t`                     | 字符串长度                  |
| `std::array<T, N>::size()`            | `size_t`                     | 固定长度数组大小            |
| `std::map::size()` / `set::size()` 等 | `size_t`                     | 容器元素数量                |
| `std::distance(it1, it2)`             | `size_t`（对随机访问迭代器） | 两迭代器之间距离            |
| `std::count(...)`                     | `size_t`                     | 满足条件的元素个数          |
| `std::bitset<N>::count()`             | `size_t`                     | bit 中 1 的个数             |
| `std::tuple_size<T>`                  | `std::size_t`（别名）        | 元组的元素个数              |
| `fread` / `fwrite` 的返回值           | `size_t`                     | 实际读写的元素数量          |

### unpacking

```cpp
#include <iostream>

int main() {
    int values[3] {1,2,3};
    // C++: structured binding
    // JavaScript： destructuring
    // Python: unpacking
    // int x = values[0];
    // int y = values[1];
    // int z = values[2];
    // std::cout << x << std::endl;

    auto [x,y,z] = values;
    std::cout << x << " " << y << " " << z << std::endl;
}
```


### linear search algorithm
```cpp
#include <iostream>
// linear search algorithom
int find_index(auto values[], size_t size, int target_v) {
    int index = -1;
    // values here is just address
    // 'begin' was not declared in this scope; did you mean 'std::begin'?
    // for (auto i: values) {
    //     if (target_v == i) {
    //         break;
    //     }
    //     index++;
    // }
    // if (index >= std::size)
    //     index = -1;
    for (int i = 0; i < size; i++) {
        if (values[i] == target_v)
            return i; 
    }
    return index;
}

int main() {
    int values[3] {1,2,3};
    int target_v =9;
    std::cout << find_index(values, std::size(values), target_v) << std::endl;
    return 0;
}
```

### Bubble sort

```cpp
#include <iostream>

void bubbleSort(int values[], size_t size) {
    auto temp = values[0];
    for (int i = 0; i < size; i++) {
        for (int j =0; j< size -1-i; j++) {
            if (values[j] > values[j+1]) {
                temp = values[j];
                values[j] = values[j+1];
                values[j+1] = temp;
            }
        }
    // reverse output
    std::cout << values[size-1-i] << std:: endl;
    }
}

int main() {
    int values[] {1,8,0,4};
    bubbleSort(values,std::size(values));

    for (auto i:values)
        std::cout << i << std:: endl;
    return 0;
}
```



```cpp
#include <iostream>

auto bubbleSort(auto values[], size_t size) {
    // ❌ 错误 1：不能 auto bubbleSort(auto values[], size_t size)
    // 这是一个退化为指针的数组，模板类型 auto 无法推导数组长度，也不能用于构造返回数组
    auto temp = values[0];
    for (int i = 0; i < size; i++) {
        for (int j =0; j< size -1-i; j++) {
            if (values[j] < values[j+1]) {
                temp = values[j];
                values[j] = values[j+1];
                values[j+1] = temp;
            }

        }
    std::cout << values[size-1-i] << std:: endl;
    }
    return values;
    //❌ 错误 2：不能返回一个局部数组指针
}

int main() {
    int values[] {1,8,0,4};
    int values2[] = bubbleSort(values,std::size(values));
    ❗C++ 不支持返回数组值（不像 Python）。你只能返回指针或容器（如 std::vector）。

    // for (auto i:values)
    //     std::cout << i << std:: endl;
    // for (auto i:values2)
    //     std::cout << i << std:: endl;
    return 0;
}
```

### Multi-dimensional Arrays

```cpp
#include <iostream>

void printMultiArray(int array[2][3]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++)
            std::cout << array[i][j] << " ";
        std::cout << std::endl;
    }

}


int main() {
    int arr[2][3] {
        {1,2,3},
        {2,3,4}
    };
    printMultiArray(arr);
    return 0;
}

//在 C++ 中，多维数组作为函数参数时，除了第一个维度，其余维度必须明确写出。
//C++ 中数组传参其实都是退化为指针，多维数组会变成指向数组的指针。编译器要正确地解引用这些指针，必须知道内层数组的大小。
```

###  C/C++ 中多维数组函数参数与指针类型总结

---

#### ✅ 1. 编译器真正关心的是“指针类型”，不是“指针指向的位置”

- 在 C/C++ 中，数组作为函数参数时会**退化为指针**
- 但 **指针的类型** 决定了：
  - 每次 `+1` 的偏移是多少个字节
  - 是否可以做 `arr[i][j]` 这样的访问

---

#### ✅ 2. 多维数组按 **行优先（row-major）** 存储

示例：

```cpp
int arr[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

内存布局为连续的：

```
arr[0][0] → arr[0][1] → arr[0][2] → arr[1][0] → arr[1][1] → arr[1][2]
```

---

#### ✅ 3. 为什么必须写明“除第一个维度以外的大小”？

```cpp
void foo(int arr[][3]);     // ✅ 合法
void foo(int arr[][]);      // ❌ 错误，编译器不知道每行多大
```

> 编译器需要知道每一行的大小 `3`(也就是知道指针的类型），才能做正确的地址偏移：
>
> ```
> arr[i][j] ≡ *(*(arr + i) + j)
> ```

其中 `arr + i` 的地址计算依赖 `i * sizeof(int[3])`。

---

#### ✅ 4. 指针类型行为一览

| 声明            | 意义                             |
| --------------- | -------------------------------- |
| `int* p`        | 指向单个 `int`                   |
| `int (*p)[3]`   | 指向一个 `int[3]` 的数组（整行） |
| `int arr[][3]`  | 参数传进来时退化为 `int (*)[3]`  |
| `int arr[2][3]` | 真正的二维数组（6 个连续的 int） |

---

#### ✅ 5. 推荐的通用写法（以后才能看懂）

```cpp
template <size_t R, size_t C>
void print(int (&arr)[R][C]) {
    for (size_t i = 0; i < R; ++i)
        for (size_t j = 0; j < C; ++j)
            std::cout << arr[i][j] << " ";
}
```

- 不需要硬编码维度
- 编译期安全
- 不会退化为指针

---

#### 🧠 一句话总结：

> C/C++ 中数组参数退化为指针，而编译器必须知道**每一行的大小**才能做 `arr[i][j]`，所以你必须显式给出**除第一维外的所有维度大小**。
