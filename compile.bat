@echo off
setlocal

rem Smart compile: pick compiler by file extension.
rem   .c   -> gcc (C)
rem   .cpp -> g++ (C++ + EGE)
rem For .cpp: console window is hidden by default (-mwindows).
rem Add "#define SHOW_CONSOLE" before #include <graphics.h> to show it.

if "%~x1"==".cpp" goto :ege
if "%~x1"==".c"   goto :c

echo [ERROR] Unknown file type: "%~x1"  (only .c and .cpp supported)
exit /b 1

:c
echo [C] Compiling %~nx1 ...
gcc "%~1" -fexec-charset=UTF-8 -o "%~dpn1.exe"
exit /b %errorlevel%

:ege
echo [EGE] Compiling %~nx1 ...
set "CONSOLE_FLAG=-mwindows"
findstr /c:"SHOW_CONSOLE" "%~1" >nul 2>&1 && set "CONSOLE_FLAG=-mconsole"
g++ "%~1" -o "%~dpn1.exe" -I "E:\ege_ucrt\include" -L "E:\ege_ucrt\lib\mingw64" -lgraphics -lgdiplus -lgdi32 -limm32 -lmsimg32 -lole32 -loleaut32 -lwinmm -luuid -std=c++17 -static -fexec-charset=UTF-8 %CONSOLE_FLAG%
exit /b %errorlevel%
