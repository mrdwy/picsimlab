@echo off
chcp 65001 >nul
setlocal EnableDelayedExpansion

title PICSimLab 0.9.3 简体中文单文件补丁 - 还原英文原版
echo ================================================================
echo   PICSimLab 0.9.3 - 还原官方英文原版
echo ================================================================
echo.

set "APP_KEY=SOFTWARE\Microsoft\Windows\CurrentVersion\Uninstall\{27A02D7D-EA5E-44B6-B7E1-E68B2E827DC5}_is1"
set "TARGET_DIR="

for /f "tokens=2,*" %%A in ('reg query "HKLM\%APP_KEY%" /v InstallLocation 2^>nul ^| findstr /I "InstallLocation"') do set "TARGET_DIR=%%B"
if not defined TARGET_DIR (
    for /f "tokens=2,*" %%A in ('reg query "HKLM\SOFTWARE\WOW6432Node\Microsoft\Windows\CurrentVersion\Uninstall\{27A02D7D-EA5E-44B6-B7E1-E68B2E827DC5}_is1" /v InstallLocation 2^>nul ^| findstr /I "InstallLocation"') do set "TARGET_DIR=%%B"
)
if not defined TARGET_DIR (
    for /f "tokens=2,*" %%A in ('reg query "HKCU\%APP_KEY%" /v InstallLocation 2^>nul ^| findstr /I "InstallLocation"') do set "TARGET_DIR=%%B"
)

if defined TARGET_DIR (
    if "!TARGET_DIR:~-1!"=="\" set "TARGET_DIR=!TARGET_DIR:~0,-1!"
    if not exist "!TARGET_DIR!\picsimlab_en_backup.exe" set "TARGET_DIR="
)

if not defined TARGET_DIR if exist "C:\Program Files\PicsimLab\picsimlab_en_backup.exe" set "TARGET_DIR=C:\Program Files\PicsimLab"
if not defined TARGET_DIR if exist "C:\Program Files\PICSimLab\picsimlab_en_backup.exe" set "TARGET_DIR=C:\Program Files\PICSimLab"
if not defined TARGET_DIR if exist "C:\Program Files (x86)\PicsimLab\picsimlab_en_backup.exe" set "TARGET_DIR=C:\Program Files (x86)\PicsimLab"
if not defined TARGET_DIR if exist "C:\Program Files (x86)\PICSimLab\picsimlab_en_backup.exe" set "TARGET_DIR=C:\Program Files (x86)\PICSimLab"

if not defined TARGET_DIR (
    echo 未自动检测到含 picsimlab_en_backup.exe 的安装目录。
    set /p "TARGET_DIR=请粘贴或拖入官方 PICSimLab 安装目录（回车确认）: "
    if not defined TARGET_DIR (
        echo [取消] 未输入目录，已退出。
        pause
        exit /b 1
    )
    set "TARGET_DIR=!TARGET_DIR:"=!"
    if "!TARGET_DIR:~-1!"=="\" set "TARGET_DIR=!TARGET_DIR:~0,-1!"
)

if not exist "!TARGET_DIR!\picsimlab_en_backup.exe" (
    echo.
    echo [错误] 未在以下目录找到备份文件 picsimlab_en_backup.exe：
    echo   !TARGET_DIR!
    echo.
    pause
    exit /b 1
)

echo 已定位安装目录：!TARGET_DIR!
echo.

tasklist /FI "IMAGENAME eq picsimlab.exe" 2>nul | find /I "picsimlab.exe" >nul
if not errorlevel 1 (
    echo [提示] 检测到 picsimlab.exe 正在运行！
    echo 请先关闭 PICSimLab 软件，再重新运行本脚本。
    echo.
    pause
    exit /b 1
)

(echo test > "!TARGET_DIR!\._patch_write_test") 2>nul
if not exist "!TARGET_DIR!\._patch_write_test" (
    echo [错误] 权限不足：目标目录在系统保护区域。
    echo 请右键点击「还原英文原版.bat」，选择「以管理员身份运行」。
    echo.
    pause
    exit /b 1
)
del /f /q "!TARGET_DIR!\._patch_write_test" >nul 2>nul

echo 正在还原官方英文原版 picsimlab.exe ...
copy /Y "!TARGET_DIR!\picsimlab_en_backup.exe" "!TARGET_DIR!\picsimlab.exe" >nul
if errorlevel 1 (
    echo [错误] 还原失败，请确认文件未被占用或拦截。
    pause
    exit /b 1
)

echo.
echo [完成] 已恢复为官方英文原版！
echo   目标目录：!TARGET_DIR!
echo.
pause
exit /b 0
