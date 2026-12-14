# 2.9.7 页面全屏时隐藏 Dock

适用于 [v2.9.7 Release](https://github.com/wang01116/MiniDock/releases/tag/v2.9.7) 的 `MiniDock-2.9.7-source.zip`。Git tag 中的 C 源码仍为 1.7.4。此补丁可以独立应用，也可在工作区补丁 #44 之后应用。合入补丁目录后，发布版本仍需应用补丁并重新构建。

## PowerShell 7 验证

把官方源码压缩包放在本目录，使用已配置 MinGW-w64 x64 的终端在本目录运行。

```powershell
$patch = (Resolve-Path ./hide-dock.patch).Path
$test = (Resolve-Path ./fullscreen_test.c).Path
$dest = Join-Path $env:TEMP ([guid]::NewGuid().ToString())
Expand-Archive ./MiniDock-2.9.7-source.zip -DestinationPath $dest
Set-Location (Join-Path $dest 'MiniDock-2.9.7')
git -c core.autocrlf=true apply --check $patch
if ($LASTEXITCODE) { throw '请确认使用了 2.9.7 Release 源码附件' }
git -c core.autocrlf=true apply $patch
if ($LASTEXITCODE) { throw '补丁应用失败' }
.\build.bat
if ($LASTEXITCODE) { throw 'MiniDock 构建失败' }
gcc -O1 -I. $test modules/battery_health/battery_health.c modules/temperature/temperature.c -o fullscreen_test.exe -lgdiplus -lole32 -loleaut32 -lshell32 -lshlwapi -luser32 -lgdi32 -lcomctl32 -lcomdlg32 -lsetupapi -luuid -lwbemuuid -lurlmon -lversion -ldwmapi -ladvapi32 -lpsapi -luxtheme -liphlpapi -limm32 -lwtsapi32 -lpowrprof -lmsimg32 -lwinmm
if ($LASTEXITCODE) { throw '测试编译失败' }
.\fullscreen_test.exe
```

测试使用隐藏的 Win32 窗口，模拟前台焦点、进程名、系统通知状态、时钟和指针，记录 Dock 的显隐请求。预期输出以 `PASS` 开头。

## 实机复测

1. 在 Dock 所在屏幕用浏览器 F11 或视频按钮进入全屏，保持指针不动，确认 Dock 隐藏。退出后确认 Dock 恢复原显示模式。
2. 允许边缘唤出时，移开指针再回到边缘停留，确认可以临时唤出，离开后能收回。开启“网页 / 视频全屏时禁止鼠标唤出 Dock”后，检查边缘停留无效，全局快捷键仍可用。
3. 对照普通最大化、另一显示器的全屏、用户明确标记为非游戏的程序。它们不应触发主 Dock 的全屏隐藏。
