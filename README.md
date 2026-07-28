# dive-in-cpp

C++ 学习练习项目。

## 编译与运行

编译输出目录为 `build/`（已加入 `.gitignore`，不会提交到仓库）。

```bash
g++ main.cpp -o build/main
./build/main
```

也可使用 `clang++`：

```bash
clang++ main.cpp -o build/main
./build/main
```

> 不要用 `gcc` 编译 `.cpp` 文件：它不会自动链接 C++ 标准库，会出现 `Undefined symbols`（如 `std::cout`）链接错误。应使用 `g++` 或 `clang++`。

## 目录结构

```
dive-in-cpp/
├── main.cpp      # 源码
├── build/        # 编译输出（已忽略）
├── docs/         # 学习笔记
└── .gitignore
```
