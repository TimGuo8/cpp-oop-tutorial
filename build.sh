#!/bin/bash

# C++ OOP 教程 - 全局编译脚本
# 用途：编译所有章节的示例代码和习题答案
# 使用：./build.sh

echo "=========================================="
echo "  C++ OOP 教程 - 全局编译脚本"
echo "=========================================="
echo ""

# 统计变量
TOTAL_BUILDS=0
SUCCESS_BUILDS=0
FAILED_BUILDS=0

# 颜色定义（如果终端支持）
if [ -t 1 ]; then
    GREEN='\033[0;32m'
    RED='\033[0;31m'
    YELLOW='\033[1;33m'
    NC='\033[0m' # No Color
else
    GREEN=''
    RED=''
    YELLOW=''
    NC=''
fi

# 编译单个目录的函数
build_directory() {
    local dir=$1
    local name=$2

    if [ -f "$dir/Makefile" ]; then
        TOTAL_BUILDS=$((TOTAL_BUILDS + 1))
        echo -n "  编译 $name ... "

        # 进入目录并编译
        (cd "$dir" && make clean > /dev/null 2>&1 && make > /dev/null 2>&1)

        if [ $? -eq 0 ]; then
            echo -e "${GREEN}✓ 成功${NC}"
            SUCCESS_BUILDS=$((SUCCESS_BUILDS + 1))
        else
            echo -e "${RED}✗ 失败${NC}"
            FAILED_BUILDS=$((FAILED_BUILDS + 1))
        fi
    fi
}

# 遍历所有章节
for chapter in chapter*/; do
    if [ -d "$chapter" ]; then
        chapter_name=$(basename "$chapter")
        echo -e "${YELLOW}[章节] $chapter_name${NC}"

        # 编译示例代码
        if [ -d "$chapter/examples" ]; then
            echo "  [示例代码]"
            for example in "$chapter"examples/*/; do
                if [ -d "$example" ]; then
                    example_name=$(basename "$example")
                    build_directory "$example" "$example_name"
                fi
            done
        fi

        # 编译习题答案
        if [ -d "$chapter/solutions" ]; then
            echo "  [习题答案]"
            for solution in "$chapter"solutions/*/; do
                if [ -d "$solution" ]; then
                    solution_name=$(basename "$solution")
                    build_directory "$solution" "$solution_name"
                fi
            done
        fi

        echo ""
    fi
done

# 输出统计结果
echo "=========================================="
echo "  编译统计"
echo "=========================================="
echo "总计: $TOTAL_BUILDS"
echo -e "${GREEN}成功: $SUCCESS_BUILDS${NC}"
echo -e "${RED}失败: $FAILED_BUILDS${NC}"
echo ""

if [ $FAILED_BUILDS -eq 0 ]; then
    echo -e "${GREEN}✓ 所有代码编译成功！${NC}"
    exit 0
else
    echo -e "${RED}✗ 有 $FAILED_BUILDS 个编译失败，请检查错误信息。${NC}"
    exit 1
fi
