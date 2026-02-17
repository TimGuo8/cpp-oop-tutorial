# 环境配置指南

本文档详细说明如何在不同操作系统上配置C++开发环境。

## 📋 目录

- [Windows 配置](#windows-配置)
- [Linux 配置](#linux-配置)
- [macOS 配置](#macos-配置)
- [验证安装](#验证安装)
- [常见问题](#常见问题)

---

## Windows 配置

### 方法1: 安装 MinGW-w64 (推荐)

#### 1. 下载 MinGW-w64

访问以下网站之一：
- **MSYS2** (推荐): https://www.msys2.org/
- **WinLibs**: https://winlibs.com/

#### 2. 使用 MSYS2 安装 (推荐方法)

1. 下载并安装 MSYS2
2. 打开 MSYS2 终端，运行以下命令：

```bash
# 更新包数据库
pacman -Syu

# 安装 MinGW-w64 工具链
pacman -S mingw-w64-x86_64-gcc

# 安装 Make 工具
pacman -S mingw-w64-x86_64-make

# 创建 make 的别名（可选，方便使用）
echo "alias make='mingw32-make'" >> ~/.bashrc
```

#### 3. 配置环境变量

1. 打开"系统属性" → "高级" → "环境变量"
2. 在"系统变量"中找到 `Path`
3. 添加以下路径（根据你的安装位置调整）：
   ```
   C:\msys64\mingw64\bin
   ```
4. 点击"确定"保存

#### 4. 安装 Git Bash (推荐)

Git Bash 提供了类Unix的终端环境，方便运行本教程的脚本。

1. 下载 Git for Windows: https://git-scm.com/download/win
2. 安装时选择"Git Bash Here"选项
3. 安装完成后，右键点击文件夹可以选择"Git Bash Here"

### 方法2: 使用 Visual Studio

如果你已经安装了 Visual Studio：

1. 打开 Visual Studio Installer
2. 选择"修改"
3. 勾选"使用C++的桌面开发"
4. 安装完成后，使用"Developer Command Prompt for VS"

**注意**: 本教程使用 Makefile，Visual Studio 需要额外配置才能使用 Make。

---

## Linux 配置

大多数 Linux 发行版已经预装了 g++ 和 make。

### Ubuntu/Debian

```bash
# 更新包列表
sudo apt update

# 安装 g++ 和 make
sudo apt install build-essential

# 验证安装
g++ --version
make --version
```

### Fedora/RHEL/CentOS

```bash
# 安装开发工具
sudo dnf groupinstall "Development Tools"

# 或者单独安装
sudo dnf install gcc-c++ make

# 验证安装
g++ --version
make --version
```

### Arch Linux

```bash
# 安装基础开发工具
sudo pacman -S base-devel

# 验证安装
g++ --version
make --version
```

---

## macOS 配置

### 方法1: 安装 Xcode Command Line Tools (推荐)

```bash
# 安装命令行工具
xcode-select --install

# 验证安装
g++ --version
make --version
```

### 方法2: 使用 Homebrew

```bash
# 安装 Homebrew (如果还没有)
/bin/bash -c "$(curl -fsSL https://raw.githubusercontent.com/Homebrew/install/HEAD/install.sh)"

# 安装 gcc
brew install gcc

# 验证安装
g++-13 --version  # 版本号可能不同
make --version
```

---

## 验证安装

### 1. 检查 g++ 版本

```bash
g++ --version
```

**期望输出**（版本号可能不同）：
```
g++ (GCC) 11.2.0
Copyright (C) 2021 Free Software Foundation, Inc.
```

**最低要求**: g++ 4.8.1 或更高（支持C++11）

### 2. 检查 Make 版本

```bash
make --version
```

**期望输出**：
```
GNU Make 4.3
Built for x86_64-pc-linux-gnu
```

### 3. 测试编译

创建一个测试文件 `test.cpp`：

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, C++!" << std::endl;
    return 0;
}
```

编译并运行：

```bash
# 编译
g++ -std=c++11 test.cpp -o test

# 运行
./test

# Windows 上运行
./test.exe
```

**期望输出**：
```
Hello, C++!
```

如果看到这个输出，说明环境配置成功！

### 4. 测试 Makefile

创建一个简单的 `Makefile`：

```makefile
CXX = g++
CXXFLAGS = -std=c++11 -Wall

test: test.cpp
	$(CXX) $(CXXFLAGS) test.cpp -o test

clean:
	rm -f test test.exe

.PHONY: clean
```

运行：

```bash
make
./test
make clean
```

---

## 常见问题

### Q1: Windows 上找不到 g++ 命令

**解决方案**：
1. 确认已正确安装 MinGW-w64
2. 检查环境变量 Path 是否包含 MinGW 的 bin 目录
3. 重启终端或重启电脑
4. 在 Git Bash 中运行，而不是 CMD

### Q2: make 命令不存在

**Windows 解决方案**：
```bash
# 在 MSYS2 中安装
pacman -S make

# 或者使用 mingw32-make
mingw32-make
```

**Linux/Mac 解决方案**：
```bash
# Ubuntu/Debian
sudo apt install make

# macOS
xcode-select --install
```

### Q3: 编译时出现 "undefined reference" 错误

**原因**: 可能是链接顺序问题或缺少库文件。

**解决方案**：
1. 确保所有 .cpp 文件都被编译
2. 检查 Makefile 中的依赖关系
3. 确保头文件和实现文件匹配

### Q4: Windows 上 ./main 无法运行

**解决方案**：
```bash
# 使用 Git Bash
./main

# 或者直接运行
./main.exe

# 或者在 CMD 中
main.exe
```

### Q5: 权限被拒绝 (Permission denied)

**Linux/Mac 解决方案**：
```bash
# 添加执行权限
chmod +x main

# 或者使用 sudo 编译
sudo make
```

### Q6: 中文注释显示乱码

**解决方案**：
1. 确保源文件使用 UTF-8 编码保存
2. 在编译时添加选项：
   ```bash
   g++ -std=c++11 -fexec-charset=GBK test.cpp -o test
   ```
3. 使用支持 UTF-8 的终端（推荐 Git Bash 或 Windows Terminal）

### Q7: 编译警告太多

**说明**: 本教程使用 `-Wall -Wextra` 选项启用所有警告，这是良好的编程习惯。

**如果想减少警告**：
```bash
# 只使用 -Wall
g++ -std=c++11 -Wall test.cpp -o test

# 或者禁用特定警告
g++ -std=c++11 -Wall -Wno-unused-variable test.cpp -o test
```

### Q8: C++11 特性无法使用

**解决方案**：
```bash
# 确保使用 -std=c++11 或更高版本
g++ -std=c++11 test.cpp -o test

# 或者使用 C++14/17
g++ -std=c++14 test.cpp -o test
g++ -std=c++17 test.cpp -o test
```

---

## 推荐的 IDE 和编辑器

### Visual Studio Code (推荐)

1. 安装 VSCode: https://code.visualstudio.com/
2. 安装扩展：
   - C/C++ (Microsoft)
   - C/C++ Extension Pack
   - Code Runner (可选)

### CLion

- 功能强大的 C++ IDE
- 自动配置 CMake
- 需要付费（学生可免费）

### Vim/Neovim

- 轻量级编辑器
- 适合命令行爱好者
- 需要配置插件

### Sublime Text

- 轻量快速
- 需要配置构建系统

---

## 下一步

环境配置完成后，返回 [README.md](README.md) 开始学习第一章！

---

**提示**: 如果遇到其他问题，请检查：
1. 编译器版本是否支持 C++11
2. 环境变量是否正确配置
3. 终端是否重启
4. 文件路径是否包含空格或特殊字符
