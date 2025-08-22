# Syntax Differences Between C++ and Python: Line Breaks and Spaces

**A statement is a complete instruction that performs some action and can be executed by the program.**
**语句是程序中执行某种操作的完整指令。**

Statement（语句）不是编译的最小单位。
编译器/解释器分析源代码的最小单位是：token（词法单元），例如关键字、标识符、运算符、括号、常量等。

## In C++

+ **One space is the same as any number of spaces** in C++ (as long as they are used to separate tokens).

+ ```cpp
  int x = 5; // complete same as
  int     x        =       5;
  ```

- **Line breaks**: No syntactic meaning. They are only for formatting. Statements must be terminated with a semicolon `;`.

  ```cpp
  int a = 1; int b = 2;
  ```

  is exactly the same as:

  ```cpp
  int a = 1;
  int b = 2;
  ```

- **Spaces**: No syntactic meaning by themselves; they are used to separate tokens (keywords, identifiers, etc.).

  ```cpp
  intmain();   //  Error: "intmain" is a single identifier
  int main();  //  Correct
  ```

| 特性              | C++                    | Python                       |
| ----------------- | ---------------------- | ---------------------------- |
| 多空格 = 1 空格？ | ✅ 是                   | ✅ 是（在表达式中）           |
| 空格有语法意义？  | ❌ 一般没有             | ✅ 有（在缩进位置有语法意义） |
| 空格控制代码块？  | ❌ 使用 `{}` 控制语句块 | ✅ 缩进就是语法，必须一致     |

## In Python

- **Line breaks**: Have syntactic meaning. A new line marks the end of a statement. You cannot put multiple statements on one line unless you use a semicolon.

  ```python
  x = 1
  y = 2
  ```

  This is correct. But this is not:

  ```python
  x = 1 y = 2  # ❌ SyntaxError
  ```

  If you really want multiple statements in one line, use a semicolon:

  ```python
  x = 1; y = 2  # ✅ Legal, but not recommended
  ```

- **Spaces (Indentation)**: Syntactically significant. Indentation determines code blocks (like for `if`, `for`, `def`, etc.).

  ```python
  if x > 0:
      print("positive")  # ✅ inside the if block
  print("done")          # ✅ outside the if block
  ```

  Bad indentation will raise errors:

  ```python
  if x > 0:
  print("positive")  # ❌ IndentationError
  ```

## Summary Table

| Feature             | C++                               | Python                                 |
| ------------------- | --------------------------------- | -------------------------------------- |
| Line breaks matter? | ❌ No – semicolon ends statement   | ✅ Yes – newline ends statement         |
| Semicolon required? | ✅ Yes                             | ❌ No (except for multiple on one line) |
| Spaces matter?      | ❌ No (only for separating tokens) | ✅ Yes (used for indentation)           |