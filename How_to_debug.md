## 🧩 Debugging Commands Cheat Sheet

Master the basic debugger actions when stepping through your code.

---

### 🔹 Step Over

- **What it does**: Executes the current line.
- **Function calls**: ✅ Runs the whole function but **does not enter** it.
- **Loops & conditionals**: Just steps into next line inside the block.
- **Use when**: You want to move line-by-line without diving into functions.

```cpp
int b = compute(a);  // Step Over runs compute() and stops at next line
```

---

### 🔹 Step Into

- **What it does**: Executes the current line.
- **Function calls**: ✅ **Enters into** the function and pauses at its first line.
- **Use when**: You want to debug **inside** a function.

```cpp
int b = compute(a);  // Step Into jumps to the first line of compute()
```

---

### 🔹 Step Out

- **What it does**: Runs the rest of the current function and returns to the caller.
- **Only valid**: When you are **already inside** a function.
- **Use when**: You’ve finished inspecting a function and want to exit it.

```cpp
// Inside compute():
return a * 2;  // Step Out finishes compute() and returns to caller
```

---

### 🔹 Watch

- **What it does**: Track the value of a variable or expression as execution proceeds.
- **Use when**: You want to monitor how a variable **changes over time**.

```cpp
// Add a watch for: a, b, compute(a)
```

---

### 🔍 Scope Clarification: What Step Into / Out Applies To

| Control Structure    | Step Into/Out Behavior                            |
| -------------------- | ------------------------------------------------- |
| **Function calls**   | ✅ Applies: can enter or exit the function         |
| `if`, `switch`       | ❌ Treated like regular blocks — step line by line |
| `for`, `while` loops | ❌ No “step out” — you must step through manually  |
| `{}` scopes          | ❌ Not relevant to stepping in/out                 |

---

### 🧪 Example: All Commands in Action

```cpp
void inner() {
    int x = 42;   // ← Step Out from here returns to outer()
}

void outer() {
    inner();      // ← Step Into dives into `inner()`
    int y = 5;    // ← Step Over jumps here after inner()
}
```

---

### ✅ Summary Table

| Command   | Function Calls        | Loops / Ifs       | Description                                       |
| --------- | --------------------- | ----------------- | ------------------------------------------------- |
| Step Over | ✅ Skips function body | ✅ Steps through   | Execute current line, skip function internals     |
| Step Into | ✅ Enters function     | ❌ Just steps line | Go into function call                             |
| Step Out  | ✅ Exits current func  | ❌ Not applicable  | Finish function and return to caller              |
| Watch     | ✅ Variables & exprs   | ✅ All scopes      | Track value of variables or expressions over time |