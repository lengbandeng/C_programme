# C project · VS Code 使用说明

本文件夹已经配置好 C 语言（`.c`）和 EGE 图形（`.cpp`）的编译环境。

## 一、EGE 图形库位置
- 头文件：`E:\ege_ucrt\include`
- 库文件：`E:\ege_ucrt\lib\mingw64\libgraphics.a`

> 这些路径已写进 `.vscode` 配置里，**不要移动 `E:\ege_ucrt` 文件夹**，否则要改配置。

## 二、怎么编译运行

用 VS Code **打开本文件夹**（`E:\C++ code\C project`），然后：

| 文件类型 | 做法 | 效果 |
|---------|------|------|
| `.c`（C 语言） | 打开该文件 → **Ctrl + Shift + B** | 用 gcc 编译，生成同名 `.exe` |
| `.cpp`（EGE 图形） | 打开该文件 → **F5**（或 Ctrl+Shift+B） | 用 g++ + EGE 编译，弹出绘图窗口 |

按 F5 时若弹出选择框，选 **`调试运行 (gdb)`**，不要选 `C/C++: g++.exe build active file`。

## 三、重要提醒

1. **EGE 程序必须用 `.cpp` 后缀**（C++），不能用 `.c`。示例见 `self-learning\ege_hello.cpp`。
2. 图形显示在**独立的窗口**里（标题形如 `EGE25.11 ...`），**不会**显示在 cmd / 底部终端里。
3. 编译任务会自动判断文件类型（`compile.bat`）：`.c` → gcc，`.cpp` → g++ + EGE，无需手动切换。
4. 源码中文输出统一按 **UTF-8** 处理（编译参数 `-fexec-charset=UTF-8`），与系统的 UTF-8 控制台编码一致，`printf` 中文不会乱码。

## 五、关于那个黑框（cmd 窗口）

EGE 程序默认编译成 **Windows GUI 程序**（参数 `-mwindows`），所以运行时**只弹图形窗口，不弹黑框**。

如果你想让黑框也出现（用 `printf` / `cout` 输出调试信息），在文件**最顶部**（`#include <graphics.h>` 之前）加一行：

```cpp
#define SHOW_CONSOLE
#include <graphics.h>
```

加上后重新编译，就会同时出现黑框（控制台）和图形窗口，`printf` 的内容显示在黑框里。

## 四、如果报错

- `graphics.h: No such file or directory` → 说明没走本配置（可能用了插件按钮或裸 `g++` 命令）。用回 Ctrl+Shift+B / F5。
- 看不到图形窗口 → 确认你的文件是 `.cpp`，且程序里调用了 `initgraph(...)`。
