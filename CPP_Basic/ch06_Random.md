```cpp
#include <iostream>
#include <cstdlib> // For std::rand() and std::srand()
#include <ctime>   // For std::time()
int main() {
    // long elapsedSeconds = time(nullptr); // January 1, 1970, to now
    // srand(elapsedSeconds); // Seed the random number generator
    srand(time(nullptr)); // Seed the random number generator with current time
    int n = rand() % 10;  // Generate a random number  between 0 and 9
    std::cout << "n = " << n << std::endl;
}
```

For example rolling dice:

```cpp
#include <iostream>
#include <cstdlib> // For std::rand() and std::srand()
#include <ctime>   // For std::time()
int main() {
const short minValue = 1;
const short maxValue = 6;
srand(time(nullptr)); // Seed the random number generator
short first = rand() % (maxValue - minValue + 1) + minValue;
short second = rand() % (maxValue - minValue + 1) + minValue;
std::cout << "First random number: " << first << std::endl;
std::cout << "Second random number: " << second << std::endl;
}
```

## 🎲 Why `rand() % n` Is Not Truly Uniform

Although `rand()` looks "roughly uniform", it's **not truly uniform** — especially when using the `%` operator.

### ⚠️ Modulo Bias

Using `rand() % n` introduces **bias** unless `RAND_MAX + 1` is a multiple of `n`.

```cpp
int roll = rand() % 6 + 1; // Not perfectly uniform
```

32768 / 6 = 5461 余 2
→ 剩下的两个值只能落在前两个余数上（比如 0 和 1）
→ 所以 0 和 1 比其他数字多出现一次

### ✅ Better: C++11 <random>

| 组件                                 | 作用                                     |
| ------------------------------------ | ---------------------------------------- |
| `std::mt19937`                       | 高质量伪随机数生成器（Mersenne Twister） |
| `std::uniform_int_distribution<int>` | 离散均匀分布                             |
| `std::chrono::steady_clock`          | 提供随时间变化的种子，确保每次运行不同   |

| 特性               | `time(0)`        | `chrono::steady_clock`               |
| ------------------ | ---------------- | ------------------------------------ |
| 精度               | 秒级             | 纳秒/微秒级（具体看实现）            |
| 多次运行间区分度   | ❌ 同一秒可能重复 | ✅ 纳秒级几乎不重复                   |
| 高频调用时的随机性 | ❌ 容易重复       | ✅ 更适合频繁调用（如循环生成随机数） |

```cpp
#include <iostream>
#include <random>   // For mt19937 and uniform_int_distribution
#include <chrono>   // For seeding with time

int main() {
    // Seed with high-resolution time
    unsigned seed = std::chrono::steady_clock::now().time_since_epoch().count();

    // Create a Mersenne Twister engine
    std::mt19937 gen(seed);

    // Define a uniform distribution in the range [1, 6]
    std::uniform_int_distribution<int> dist(1, 6);

    // Roll the dice
    int first = dist(gen);
    int second = dist(gen);

    std::cout << "First roll:  " << first << std::endl;
    std::cout << "Second roll: " << second << std::endl;

    return 0;
}

```
