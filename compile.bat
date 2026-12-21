@echo off
setlocal enabledelayedexpansion

rem Smart compile: pick compiler by file extension.
rem   .c   -> gcc (C)
rem   .cpp -> g++ (C++ + EGE)
rem For .cpp: console window is hidden by default (-mwindows).
rem Add "#define SHOW_CONSOLE" before #include <graphics.h> to show it.
rem Other .cpp files in the same folder are compiled and linked together,
rem so a multi-file project builds by running this task on its main file.

if "%~x1"==".cpp" goto :ege
if "%~x1"==".c"   goto :c

echo [ERROR] Unknown file type: "%~x1"  (only .c and .cpp supported)
exit /b 1

:c
echo [C] Compiling %~nx1 ...

rem Other .c files in the same folder are compiled and linked together,
rem so a multi-file C project builds by running this task on its main file.
set "EXTRA="
for %%F in ("%~dp1*.c") do (
    if /I not "%%~nxF"=="%~nx1" (
        rem skip siblings that have their own main() - they are separate programs
        findstr /r /c:"^[ 	]*int[ 	]*main" "%%~F" >nul 2>&1 || (
            if defined EXTRA (set "EXTRA=!EXTRA! "%%~F"") else (set "EXTRA="%%~F"")
        )
    )
)
if defined EXTRA echo [C] + extra sources: !EXTRA!

gcc "%~1" !EXTRA! -g -fexec-charset=UTF-8 -o "%~dpn1.exe" -I "%~dp1."
exit /b %errorlevel%

:ege
echo [EGE] Compiling %~nx1 ...

rem The file being built must contain main(), otherwise the linker only says
rem "undefined reference to `WinMain'" which is hard to understand.
findstr /r /c:"^[ 	]*int[ 	]*main" "%~1" >nul 2>&1
if errorlevel 1 (
    echo.
    echo [ERROR] %~nx1 has no main^(^).
    echo         It is a module file, not a program. Open your main file
    echo         ^(for example lab02.cpp^) in the editor and build that instead.
    echo.
    exit /b 1
)

rem If the exe is still running, the linker cannot overwrite it.
set "CONSOLE_FLAG=-mwindows"
findstr /c:"SHOW_CONSOLE" "%~1" >nul 2>&1 && set "CONSOLE_FLAG=-mconsole"

set "EXTRA="
for %%F in ("%~dp1*.cpp") do (
    if /I not "%%~nxF"=="%~nx1" (
        rem skip siblings that have their own main() - they are separate programs
        findstr /r /c:"^[ 	]*int[ 	]*main" "%%~F" >nul 2>&1 || (
            if defined EXTRA (set "EXTRA=!EXTRA! "%%~F"") else (set "EXTRA="%%~F"")
        )
    )
)
if defined EXTRA echo [EGE] + extra sources: !EXTRA!

g++ "%~1" !EXTRA! -g -o "%~dpn1.exe" -I "%~dp1." -I "E:\ege_ucrt\include" -L "E:\ege_ucrt\lib\mingw64" -lgraphics -lgdiplus -lgdi32 -limm32 -lmsimg32 -lole32 -loleaut32 -lwinmm -luuid -std=c++17 -static -fexec-charset=UTF-8 %CONSOLE_FLAG%
if errorlevel 1 (
    tasklist /fi "imagename eq %~n1.exe" 2>nul | find /i "%~n1.exe" >nul
    if not errorlevel 1 (
        echo.
        echo [HINT] %~n1.exe is still running. Windows locks the exe while it runs,
        echo        so the linker cannot overwrite it. Close the window and build again.
        echo.
    )
    exit /b 1
)
exit /b 0