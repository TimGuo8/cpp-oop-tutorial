@echo off
REM C++ OOP 教程 - Windows 批处理编译脚本
REM 用途：编译所有章节的示例代码和习题答案
REM 使用：build.bat

echo ==========================================
echo   C++ OOP 教程 - 全局编译脚本
echo ==========================================
echo.

setlocal enabledelayedexpansion

REM 统计变量
set TOTAL_BUILDS=0
set SUCCESS_BUILDS=0
set FAILED_BUILDS=0

REM 遍历所有章节
for /d %%c in (chapter*) do (
    echo [章节] %%c

    REM 编译示例代码
    if exist "%%c\examples" (
        echo   [示例代码]
        for /d %%e in (%%c\examples\*) do (
            if exist "%%e\Makefile" (
                set /a TOTAL_BUILDS+=1
                echo   编译 %%~ne ...

                cd "%%e"
                make clean >nul 2>&1
                make >nul 2>&1

                if !errorlevel! equ 0 (
                    echo     成功
                    set /a SUCCESS_BUILDS+=1
                ) else (
                    echo     失败
                    set /a FAILED_BUILDS+=1
                )

                cd ..\..\..
            )
        )
    )

    REM 编译习题答案
    if exist "%%c\solutions" (
        echo   [习题答案]
        for /d %%s in (%%c\solutions\*) do (
            if exist "%%s\Makefile" (
                set /a TOTAL_BUILDS+=1
                echo   编译 %%~ns ...

                cd "%%s"
                make clean >nul 2>&1
                make >nul 2>&1

                if !errorlevel! equ 0 (
                    echo     成功
                    set /a SUCCESS_BUILDS+=1
                ) else (
                    echo     失败
                    set /a FAILED_BUILDS+=1
                )

                cd ..\..\..
            )
        )
    )

    echo.
)

REM 输出统计结果
echo ==========================================
echo   编译统计
echo ==========================================
echo 总计: %TOTAL_BUILDS%
echo 成功: %SUCCESS_BUILDS%
echo 失败: %FAILED_BUILDS%
echo.

if %FAILED_BUILDS% equ 0 (
    echo 所有代码编译成功！
    exit /b 0
) else (
    echo 有 %FAILED_BUILDS% 个编译失败，请检查错误信息。
    exit /b 1
)
