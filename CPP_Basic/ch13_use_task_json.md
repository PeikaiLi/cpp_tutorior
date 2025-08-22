# 🧱 用 VS Code + `tasks.json` 编译 C++ 多文件项目（以及为什么它不适合大型项目）

---

## ✅ 第一阶段：使用 VS Code + tasks.json 编译项目（不使用 CMake）

在小型或入门项目中，我们可以直接使用 VS Code 内置的任务系统 `tasks.json`，手动列出所有 `.cpp` 文件完成编译，**无需额外构建工具**。

---

### 🗂️ 示例项目结构

```
project/
├── main.cpp
├── math/
│   ├── add.cpp
│   └── add.hpp
├── log/
│   ├── log.cpp
│   └── log.hpp
├── .vscode/
│   └── tasks.json
```

---

### 📄 示例 `tasks.json`

```json
{
  "version": "2.0.0",
  "tasks": [
    {
      "label": "build project (manual)",
      "type": "shell",
      "command": "g++",
      "args": [
        "main.cpp",
        "math/add.cpp",
        "log/log.cpp",
        "-o",
        "main.exe"
      ],
      "group": {
        "kind": "build",
        "isDefault": true
      },
      "problemMatcher": ["$gcc"],
      "detail": "Manually compiled using g++"
    }
  ]
}
```

---

### 🚀 如何编译

1. 打开 VS Code
2. `Terminal > Run Task > build project (manual)`
3. 生成 `main.exe` 并运行

---

## ⚠️ 第二阶段：为什么 `tasks.json + 手动列 cpp` 不适合大型项目？

虽然手动列出所有 `.cpp` 编译是最直观、最可控的方式，但它在项目稍微变大后就会暴露出以下严重问题：

---

### ❌ 1. 缺乏结构感知，纯平铺

- 所有文件都“挤”在一行 `args` 里，**没有模块边界**
- 无法体现每个 `.cpp` 属于哪个功能（比如 math、log、io）

---

### ❌ 2. 每次添加或修改文件都要**手动更新任务**

- 添加新模块？得手动修改 `tasks.json`
- 删除某个 `.cpp`？忘记改任务就报错
- 文件一多，路径一长，维护极其容易出错

---

### ❌ 3. 缺乏依赖追踪与增量编译

- 所有文件每次都重新编译，**即使你只改了一个模块**
- 编译速度慢、浪费资源

---

### ❌ 4. 无法处理复杂构建逻辑

- 无法自动处理子模块
- 无法区分调试 / 发布构建
- 无法跨平台生成（比如 Windows/Linux）

---

## ✅ 第三阶段：推荐使用 CMake 进行结构化构建

CMake 是现代 C++ 项目管理的标准工具：

- 自动扫描 `.cpp` 和 `.hpp`
- 支持子模块 `add_subdirectory()`
- 支持平台适配、调试选项、第三方库集成
- 配合 VS Code 的 CMake Tools 插件体验极佳

---

## 🧠 总结建议

| 方案                       | 适用场景                | 是否推荐长期使用 |
| -------------------------- | ----------------------- | ---------------- |
| tasks.json + 手动列 `.cpp` | 小型练习项目 / 入门阶段 | ❌ 不推荐         |
| CMake                      | 中大型模块化项目        | ✅ 强烈推荐       |

---

## 📌 建议使用路线图

1. ✅ 初学 / 小项目 → 用 `tasks.json` 编译体验多文件结构
2. ✅ 一旦项目拆出多个目录或模块 → 尽快切换 CMake
3. ✅ 安装 VS Code 插件 `CMake Tools` 实现自动构建

---

> 一开始用 `tasks.json` 没错，但**一定要准备好走向 CMake 构建体系**







# Use VSCode `tasks.json` & `launch.json` to Run C++ with Multiple Files

## ✅ Goal

Enable **multi-file C++ compilation** and debugging in VS Code using:
- 🛠 `tasks.json`: define custom build rules
- 🐞 `launch.json`: launch the compiled executable with debugger

---

## 🗂 Project Structure Example

```
project/
├── main.cpp
├── utils/
│   ├── greet.cpp
│   └── greet.hpp
└── .vscode/
    ├── tasks.json
    └── launch.json
```

---

## 📄 `.vscode/tasks.json` — Build Multi-File C++ Project

```json
{
  "version": "2.0.0",
  "tasks": [
    {
      "type": "cppbuild",
      "label": "Build multi-file C++ project",
      "command": "C:\\msys64\\ucrt64\\bin\\g++.exe",
      "args": [
        "main.cpp",
        "utils/greet.cpp",
        "-o",
        "main.exe",
        "-g",
        "-fdiagnostics-color=always"
      ],
      "options": {
        "cwd": "${workspaceFolder}"
      },
      "problemMatcher": ["$gcc"],
      "group": {
        "kind": "build",
        "isDefault": true
      },
      "detail": "Manual multi-file C++ build task"
    }
  ]
}
```

---

## 📄 `.vscode/launch.json` — Run and Debug Compiled Executable

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "name": "Run main.exe",
      "type": "cppdbg",
      "request": "launch",
      "program": "${workspaceFolder}/main.exe",
      "args": [],
      "stopAtEntry": false,
      "cwd": "${workspaceFolder}",
      "environment": [],
      "externalConsole": false,
      "MIMode": "gdb",
      "miDebuggerPath": "C:/msys64/ucrt64/bin/gdb.exe",
      "setupCommands": [
        {
          "description": "Enable pretty-printing",
          "text": "-enable-pretty-printing",
          "ignoreFailures": true
        }
      ],
      "preLaunchTask": "Build multi-file C++ project"
    }
  ]
}
```

---

## ▶️ Usage

1. 打开 VS Code
2. 按 `Ctrl+Shift+B` 或运行任务（Run Build Task）→ 自动构建
3. 点击绿色 ▶️ 或按 `F5` → 调试运行 `main.exe`

---

## 🧠 Why You Need `launch.json` Now?

- 默认的调试配置只适用于**当前文件**
- 多文件编译 + 自定义构建任务后：
  - 必须指定生成的 `.exe`
  - 必须告诉调试器去哪找 `main.exe` 和 `gdb`
  - 必须把 build + launch 连接起来（`preLaunchTask`）

---

## ✅ Summary

> Using `tasks.json` and `launch.json` together gives you **full control** of build & debug workflow for C++ multi-file projects in VS Code.  
> Ideal for scalable, modular projects using MSYS2 or MinGW-w64 under Windows.
