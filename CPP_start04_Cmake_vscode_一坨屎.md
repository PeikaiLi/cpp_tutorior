# Use VS Code + CMake to Build Multi-File C++ Projects (MSYS2 / UCRT64)

适用于：Windows 用户使用 `MSYS2 UCRT64` 工具链，通过 **VS Code + CMake Tools 插件** 构建和调试 C++ 多文件项目。

---

## ✅ 1. 安装与准备

1. 安装 [MSYS2](https://www.msys2.org/)

2. 打开 **MSYS2 UCRT64 终端**，安装必要工具：

   ```bash
   pacman -Syu                 # 更新系统（首次运行建议重启 MSYS2）
   pacman -S mingw-w64-ucrt-x86_64-cmake
   ```

---

## ✅ 2. 项目结构示例

```
your_project/
├── CMakeLists.txt         ← 必须，CMake 配置入口
├── main.cpp
└── utils/
    ├── greet.cpp
    └── greet.hpp
```

---

## ✅ 3. CMakeLists.txt 示例

```cmake
cmake_minimum_required(VERSION 3.16)
project(MyCMakeProject)

set(CMAKE_CXX_STANDARD 17)

add_executable(main
    main.cpp
    utils/greet.cpp
)
```



```cmake
cmake_minimum_required(VERSION 3.16)   # 要求 CMake 至少是 3.16 版本
project(MyCMakeProject)                # 项目名称

set(CMAKE_CXX_STANDARD 17)             # 设置使用 C++17

add_executable(main                    # 声明生成一个叫 main 的可执行文件
    main.cpp                           # 源文件
    utils/greet.cpp
)
```



---

## ✅ 4. 安装 VS Code 插件

✅ CMake Tools （微软官方，构建/调试全靠它）
| 插件名           | 功能说明                      |
| ---------------- | ----------------------------- |
| **CMake Tools**  | 构建 / 调试 / Kit 管理核心插件 |
| **C/C++** by MS(Alreadly added) | IntelliSense + 调试支持       |
---

## ✅ 5. 配置终端（可选）ctri+ shift + p

你可以跳过 `.vscode/settings.json`，直接：

- VS Code → `Terminal > Select Default Profile`
- 选 `bash (MSYS2)` 或 `ucrt64.exe` 对应的终端（推荐）

无需写 JSON。

---

## ✅ 6. 构建与调试（第一次使用）

1. 打开 VS Code → 打开项目目录（含 `CMakeLists.txt`）
2. VS Code 下方点击 `No Kit Selected` → 选择：

   ```
   [Detected] GCC 15.1.0 (x86_64-w64-mingw32) => C:/msys64/ucrt64/bin/g++.exe
   ```

3. 左下角点击 🛠 `Build`
4. 点击 ▶️ `Run`（或按 `F5`）运行程序

---

## ✅ 7. 调试失败怎么办？

如你按 `F5` 报错，可以手动创建 `.vscode/launch.json`：

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "name": "CMake Debug",
      "type": "cppdbg",
      "request": "launch",
      "program": "${workspaceFolder}/build/main.exe",
      "args": [],
      "stopAtEntry": false,
      "cwd": "${workspaceFolder}",
      "externalConsole": true,
      "MIMode": "gdb",
      "miDebuggerPath": "C:/msys64/ucrt64/bin/gdb.exe",
      "setupCommands": [
        {
          "description": "Enable pretty-printing",
          "text": "-enable-pretty-printing",
          "ignoreFailures": true
        }
      ]
    }
  ]
}
```

---

## ✅ 最终总结

| 步骤           | 内容                                           |
| -------------- | ---------------------------------------------- |
| 🔧 安装工具     | `pacman -S cmake gcc gdb`                      |
| 🧱 创建项目     | 包含 `main.cpp`, `greet.cpp`, `CMakeLists.txt` |
| ⚙️ 配置终端     | 可选设置为 `bash (MSYS2)` 或 `ucrt64.exe`     |
| 🔌 插件配置     | 安装 `CMake Tools`，选择编译器 Kit            |
| 🚀 构建运行     | 点击 `Build` + `Run` 按钮或按 `F5`             |
