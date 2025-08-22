# VS Code 配置 MSYS2 UCRT64 C++ 编译环境指南

## 前提

- 已安装 MSYS2 并使用 `UCRT64`
- 已将以下路径加入 Windows 系统环境变量 Path：

    C:\msys64\ucrt64\bin

---

## 1. 安装 VS Code 插件

推荐安装插件：

- C/C++ （微软出品）
- Code Runner（可选）

---

## 2. 创建项目与源码文件

示例路径：

    D:\cpp_projects\hello

在该目录下新建：

    hello.cpp

内容如下：

```cpp
#include <iostream>
int main() {
    std::cout << "Hello from VS Code with UCRT64!" << std::endl;
    return 0;
}
```

---

## 3. 创建 `.vscode/tasks.json`

路径为：

    D:\cpp_projects\hello\.vscode\tasks.json

内容如下：

```json
{
  "version": "2.0.0",
  "tasks": [
    {
      "label": "build hello",
      "type": "shell",
      "command": "g++",
      "args": [
        "-g",
        "hello.cpp",
        "-o",
        "hello.exe"
      ],
      "group": {
        "kind": "build",
        "isDefault": true
      },
      "problemMatcher": ["$gcc"]
    }
  ]
}
```

---

## 4. 创建 `.vscode/launch.json`（用于调试）

```json
{
  "version": "0.2.0",
  "configurations": [
    {
      "name": "Debug hello",
      "type": "cppdbg",
      "request": "launch",
      "program": "${workspaceFolder}/hello.exe",
      "args": [],
      "stopAtEntry": false,
      "cwd": "${workspaceFolder}",
      "environment": [],
      "externalConsole": true,
      "MIMode": "gdb",
      "miDebuggerPath": "C:/msys64/ucrt64/bin/gdb.exe",
      "setupCommands": [
        {
          "description": "Enable pretty-printing for gdb",
          "text": "-enable-pretty-printing",
          "ignoreFailures": true
        }
      ],
      "preLaunchTask": "build hello"
    }
  ]
}
```

---

## 5. 编译 & 运行

按下快捷键：

    Ctrl + Shift + B   ← 编译 hello.cpp 为 hello.exe

在终端运行：

    ./hello.exe

或者点击左边调试按钮，启动调试器。

---

## 完成！

现在你已经可以：

- 用 VS Code 编写 / 编译 / 调试 C++ 代码
- 环境基于 MSYS2 UCRT64，干净、现代、安全