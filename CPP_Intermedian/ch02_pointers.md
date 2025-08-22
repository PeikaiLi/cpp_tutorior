```cpp
#include <iostream>

int main() {
    int x = 2;
    std::cout << &x << std::endl;

    // The address-of operator &
    int* ptr = &x;
    std::cout << ptr << std::endl;

    // Indirection (de-referencing) operator
    *ptr = 20;
    std::cout << x << std::endl;

    
    int* ptr2 = nullptr;
    std::cout << ptr2 << std::endl;

    return 0;
}
```

https://www.bilibili.com/video/BV1KN411C7Yr/?vd_source=70b4aad44150405ff01b36e1fa6647c7&p=16

### const pointers

`int*` can not point to const int !!!!!

```cpp
int x = 5;
const int cx = 10;

const int* a = &x;   // ✅ ok
const int* b = &cx;  // ✅ ok

int* p = &x;         // ✅ ok
int* q = &cx;        // ❌ error: discards 'const' qualifier
```

```cpp
#include <iostream>

int main() {

    int x1 = 2;
    const int x2 = 1;

    // 可以指向 普通 int or const int
    const int* ptr1 = &x1;  
    std::cout << *ptr1 << std::endl;

    const int* ptr2 = &x2;  
    std::cout << *ptr2 << std::endl;

    // 也可以change 指向 other int or const int
    int y = 2;
    ptr1 = &y;             
    ptr1 = &x2; 
    // *ptr = 5;             // ❌ 错误！不能通过 ptr 修改值
    
    return 0;
}
```

```cpp
#include <iostream>

int main() {

    int x1 = 2;
    const int x2 = 1;
    int y = 3;

    int* const ptr1 = &x1; // Always initialized
    // ptr1 = &y;  // Error const pointers!!

    const int* const ptr1 = &x2; // Always initialized

    
    return 0;
}
```

```cpp
#include <iostream>

void increasePrice( double& price) {
    price++;
}
    
int main() {
    double price = 1;
    increasePrice(price);
    std::cout << price;
    return 0;
}
// output 2
```

```cpp
#include <iostream>

void increasePrice( double* price_ptr) {
    *price_ptr = *price_ptr + 1;
    // is same as (*price_ptr)++ //
    // ++ has higner priority
    // But *price++ is equivalent to *(price++)
    // price_ptr = price_ptr + 1 + 1 
    // (price_ptr is a new pointer pts to price but once +1 point to other place and then use * to see the content is useless
}
    
int main() {
    double price = 1;
    double* ptr = &price;

    increasePrice(&price);
    std::cout << price;
    return 0;
}

// output 2
```

```cpp
#include <iostream>

void swap(int* first, int* second) {
    int temp = *first;
    *first = *second;
    *second = temp;     
}
    
int main() {
    int x = 3, y = 1;
    std::cout << x << "," << y << std::endl;
    swap(&x, &y);
    std::cout << x << "," << y << std::endl;  
}

```



### Array and pointers

```cpp
#include <iostream>

void printNumbers(int numbers[]) {
    // numbers is just a pointer
    // size(numbers) you can not check the size of a pointer
    // for ( int number:numbers) {} you can not loop a pointer
    numbers[0] = 0;
}
int main() {
    int numbers[] {10,2,3};
    std::cout << "numbers = " << numbers << std::endl;
    std::cout << "*numbers = " << *numbers << std::endl;
    int* ptr = numbers;
    std::cout << "ptr = " << ptr << std::endl;
    std::cout << "*ptr = " << *ptr << std::endl;
    std::cout << "ptr[1] = " << ptr[1] << std::endl;

    printNumbers(ptr);
    std::cout << "ptr[0] = " << ptr[0] << std::endl;

    return 0;

}
// output
// numbers = 0x5ffe6c
// *numbers = 10
// ptr = 0x5ffe6c
// *ptr = 10
// ptr[1] = 2
// ptr[0] = 0
```

### Pointer Arithmetic only + or -

```cpp
#include <iostream>

int main() {
    int numbers[] {10,2,3};
    int* ptr = numbers;

    std::cout << "sizeof(int) = " << sizeof(int) << std::endl;  
    
    std::cout << "ptr = " << ptr << std::endl;
    std::cout << "*ptr = " << *ptr << std::endl;

    ptr++; //+1 =  +sizeof(data)
    std::cout << "ptr = " << ptr << std::endl;
    std::cout << "*ptr = " << *ptr << std::endl;

    std::cout << "ptr = " << ptr+1 << std::endl;
    std::cout << "*ptr = " << *(ptr+1) << std::endl;
    std::cout << "ptr[1] = " << ptr[1] << std::endl;
    return 0;

}
// output
// sizeof(int) = 4
// ptr = 0x5ffe6c
// *ptr = 10
// ptr = 0x5ffe70
//   6C
// +  4
// ----
//   70
// 0xC = 12; 0xC+0x4 = 12 + 4 = 16 = 0x10
// 0x60 + 0x10 = 0x70


// *ptr = 2
// *ptr = 2
// ptr[1] = 3
```

```cpp
#include <iostream>

int main() {
    int x = 1, y = 2;
    // int* ptrX = &x, ptrY = &y;  // ptrX is a pointer, but ptrY is just an int!
    
    // In a declaration like int* x;, the * will never be a dereference operator.
    // int* ptrX = &x, *ptrY = &y; // Correct but looks bad; So we should use:
    int* ptrX = &x;
    int* ptrY = &y;

    std::cout << "ptrX = " << &x << std::endl;
    std::cout << "ptrY = " << &y << std::endl;

    return 0;

}
```



```cpp
#include <iostream>

int main() {
    int x = 1, y = 2;
    // int* ptrX = &x, ptrY = &y;  // ptrX is a pointer, but ptrY is just an int!
    
    // In a declaration like int* x;, the * will never be a dereference operator.
    // int* ptrX = &x, *ptrY = &y; // Correct but looks bad; So we should use:
    int* ptrX = &x;
    int* ptrY = &y;
    int* ptr = nullptr;

    std::cout << "ptrX = " << ptrX << std::endl;
    std::cout << "ptrY = " << ptrY << std::endl;
    std::cout << std::boolalpha << "ptrX < ptrY= " << (ptrX < ptrY) << std::endl;
    // std::cout << ptrX < ptrY; // error << has higher priority

    std::cout << std::boolalpha;
    std::cout << "(ptrX ==  &x)  " << (ptrX ==  &x) << std::endl;
    std::cout << "ptr == nullptr " << (ptr == nullptr) << std::endl;
    std::cout << "bool(ptr) = " << bool(ptr) << std::endl;
    std::cout << "bool(ptr) = " << bool(!ptr) << std::endl;

    std::cout << "bool(65) = " << bool(65) << std::endl;
    std::cout << "bool(65) = " << bool(!65) << std::endl;

    return 0;

}
// output:
// ptrX = 0x5ffe64
// ptrY = 0x5ffe60
// ptrX < ptrY= false
// (ptrX ==  &x)  true
// ptr == nullptr true
// bool(ptr) = false
// bool(ptr) = true
// bool(65) = true
// bool(65) = false
```

```cpp
#include <iostream>

int main() {
    int x[] {1,2,3};
    
    int* ptrX = x;
    ptrX = ptrX + std::size(x) - 1; // point the last element of the array;
    
    // int* ptrX = &x[std::size(x) - 1];

    while (ptrX >= x) {
        std::cout << "*ptrX = " << *ptrX << std::endl;
        ptrX--;
    }
    return 0;

}
```

### Dynamic Allocated
C++ 中 `new int` vs `new int[10]` 的类型区别与理解
| 表达式           | 返回类型   | 含义说明 |
|------------------|------------|----------|
| `new int`        | `int*`     | 指向单个 `int` 的指针 |
| `new int[10]`    | `int*`     | 指向长度为 10 的 `int` 数组的**首元素** |
| `new int*[10]`   | `int**`    | 指向长度为 10 的 `int*` 指针数组的首元素 |

---

❗常见误区

❌ 错误想法：
> “既然 `new int` 返回 `int*`，那 `new int[10]` 应该返回 `int**` 或者 `int(*)[10]`？”

✅ 实际情况：
- `new int[10]` 返回的仍然是 `int*`，即指向数组首元素的指针
- C++ 中数组在绝大多数上下文下会 **退化（decay）** 为指针

### `int*` vs `int**` vs `int(*)[10]`

| 类型            | 含义 |
|-----------------|------|
| `int*`          | 指向 `int` 的指针 |
| `int**`         | 指向 `int*` 的指针（通常用于二维数组） |
| `int(*)[10]`    | 指向长度为 10 的数组的指针 |


```cpp
int* a = new int[10];       // 正常写法，a 是 int*，a[i] 是 int

int** b = new int*[10];     // b 是指向 int* 的指针数组（二维用法）
b[0] = new int[5];

int (*p)[10] = new int[1][10]; // p 是 int(*)[10]，指向一个数组对象

```

在 **堆区（heap）** 分配了一个 `sizeof(int)` 大小的内存块（通常是 4 字节）

这块内存**不初始化**（里面可能是垃圾值）

返回这块内存的地址（类型为 `int*`），并赋值给变量 `p`
