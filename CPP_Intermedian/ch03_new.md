# C++ 中 `new int` 与 `new int[10]` 的行为与区别总结笔记

## 🔹 `new int` 的含义

- `int* p = new int;`  
  在堆上分配一个 `int` 类型的变量，返回指向它的 `int*` 指针  变量未初始化，内容是垃圾值
  
- `int* p = new int();`  
  分配并初始化为 `0`

- `int* p = new int(42);`  
  分配并初始化为 `42`

### ✅ 内存释放
- 使用 `delete p;` 来释放

---

## 🔹 `new int[10]` 的含义

- `int* a = new int[10];`  
  在堆上分配一个长度为 10 的 `int` 数组，返回指向首元素的 `int*` 指针  默认未初始化（内容为垃圾值）
  
- `int* a = new int[10]();`  
  所有元素初始化为 `0`

### ✅ 内存释放
- 使用 `delete[] a;` 来释放（注意要带中括号）

---

## 🧠 类型对比理解

| 表达式           | 返回类型     | 含义说明                           |
| ---------------- | ------------ | ---------------------------------- |
| `new int`        | `int*`       | 指向单个 `int` 的指针              |
| `new int[10]`    | `int*`       | 指向数组首元素的指针（不是 int**） |
| `new int*[10]`   | `int**`      | 指向 `int*` 指针数组的首元素       |
| `new int[1][10]` | `int(*)[10]` | 指向完整数组的指针，类型保留       |

---

## 🔥 与栈上变量的区别

| 类型          | 分配区域 | 生命周期           | 是否自动释放 |
| ------------- | -------- | ------------------ | ------------ |
| `int a;`      | 栈       | 离开作用域自动销毁 | ✅ 是         |
| `new int`     | 堆       | 需要手动释放       | ❌ 否         |
| `new int[10]` | 堆       | 需要手动释放       | ❌ 否         |

---

## ❗常见误区澄清

- `new int[10]` 返回的不是 `int**`，也不是 `int(*)[10]`，而是 `int*`
- C++ 中数组通常**自动退化（decay）**为指向首元素的指针
- `delete` 和 `delete[]` 不可混用，否则会产生未定义行为
- 编译器在 `new[]` 时会偷偷记录数组大小（array cookie）用于正确析构

- `new int` → 分配单个 int，返回 `int*`
- `new int[10]` → 分配 int 数组，返回 `int*`
- `new int*[10]` → 分配指针数组，返回 `int**`
- `new int[1][10]` → 分配二维数组，返回 `int(*)[10]`



```cpp
#include <iostream>

int main() {
    // variable is declared in the part of memory 
    // called Stack
    // memory can be released automatically(also known as clean up)
    // int numbers[100];

    // variable is declared in the part of memory 
    // called Heap (Free Store) using "new operater"
    // will never automatically released

    // **`numbers` 本身是在栈上（stack）分配的变量**， 它指向的是堆上（heap）分配的内存！
    int* numbers = new int[10];
    delete[] numbers;
    // 此时 numbers 仍然保存着原来的地址，但这块内存已经无效
    // delete 后再操作指针是未定义行为（UB），可能崩溃，也可能看起来“还能跑”，更危险的是，它可能悄悄写错地方而你完全不知道。
    // int* number = new int;
    // delete number;

}
```



```cpp
#include <iostream>

int main() {
    int capacity = 5;
    int* numbers = new int[capacity];
    int entries = 0;
    
    while (true) {
        std::cout << "Number: ";
        std::cin >> numbers[entries];
        if (std::cin.fail()) break;
        entries++;
        // We use `new` to allocate a larger array on the heap,
        // because a static array like `int temp[10];` declared inside this `if` block
        // would be stored on the stack, and its memory would be reclaimed
        // as soon as the block ends. Keeping a pointer to it would result in
        // undefined behavior (a dangling pointer).

        if (entries == capacity){
            // Creat a temp array (twice the size)
            // Copy all the elements
            // Have "numbers" pointer point to the new array
            capacity *= 2;
            int* temp = new int[capacity];
            for (int i = 0; i< entries ;i++)
                temp[i] = numbers[i];
            // *numbers = *temp; Wrong 
            delete[] numbers;
            numbers = temp;
        }
    }

    for (int i=0; i<entries; i++)
        std::cout << numbers[i] << std::endl;

    delete[] numbers;
    numbers = nullptr;
    return 0;
}
```

# 上面这个就是 std::vector 采用“扩容 + 拷贝”的逻辑，那为什么我们不用链表？

## 一、std::vector 的底层结构

- vector 使用的是 **动态数组**；
- 每次容量不足时，会分配一块更大的堆内存（通常翻倍），并把旧内容拷贝过去；
- 插入 n 个元素只触发约 log₂(n) 次扩容，总拷贝元素数是 O(n)；
- 👉 所以：**push_back() 的摊还复杂度是 O(1)**。

---

## 二、与链表的对比分析

| 操作                      | `std::vector`    | `std::list`        | 更优者 |
| ------------------------- | ---------------- | ------------------ | ------ |
| 随机访问 `v[i]`           | ✅ O(1)           | ❌ O(n)             | vector |
| 尾部插入 `push_back()`    | ✅ 均摊 O(1)      | ✅ 真正 O(1)        | 持平   |
| 中间插入/删除（已知位置） | ❌ O(n)           | ✅ O(1)             | list   |
| 空间局部性（Cache 命中）  | ✅ 高命中率       | ❌ 指针跳转命中率低 | vector |
| 遍历性能                  | ✅ 快（连续内存） | ❌ 慢（跳指针）     | vector |

---

## 三、为什么 vector 更高效？

- `vector` 是 **连续内存块**，CPU 预取和 cache 友好；
- 支持快速随机访问；
- 插入代价低（摊还 O(1)）；
- 更适合现代硬件（SIMD / cache line / branch prediction）；
- STL 优先推荐使用 `vector`。

---

## 四、什么时候使用链表？

- 频繁在中间插入/删除；
- 不需要随机访问；
- 元素很大，避免频繁拷贝；
- 实现操作系统/图/队列等底层结构；
- 自定义内存分配策略。

---

## ✅ 总结

> vector 的“扩容 + 拷贝”策略不是低效，而是现代计算体系下的 **工程最优解**。