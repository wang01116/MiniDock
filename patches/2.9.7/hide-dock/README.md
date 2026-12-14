# 2.9.7 最大化、全屏隐藏与系统托盘

使用 [v2.9.7 Release](https://github.com/wang01116/MiniDock/releases/tag/v2.9.7) 的 `MiniDock-2.9.7-source.zip`。Git tag 中的 C 源码仍为 1.7.4。PR #45 已包含 #44 的工作区补丁。请按顺序应用上级目录的 `fullscreen.patch` 和本目录的 `hide-dock.patch`，再构建发布程序。已应用 #44 的源码只需第二个补丁。测试过旧版 #45 的用户请从干净的官方压缩包开始。

常驻模式新增“常驻模式下最大化时隐藏 Dock”，默认开启，优先于“最大化窗口避让 Dock”。关闭后恢复原来的预留设置。全屏时仍可用快捷键临时唤出 Dock。

## PowerShell 7 验证

把官方源码压缩包放在本目录，使用已配置 MinGW-w64 x64 的终端在本目录运行。以下命令适用于全新解压的源码。

```powershell
$here = (Get-Location).Path
$patches = (Resolve-Path ../fullscreen.patch, ./hide-dock.patch).Path
$dest = Join-Path $env:TEMP ([guid]::NewGuid().ToString())
Expand-Archive ./MiniDock-2.9.7-source.zip -DestinationPath $dest
Set-Location (Join-Path $dest 'MiniDock-2.9.7')
foreach ($patch in $patches) {
    git -c core.autocrlf=true apply --check $patch
    if ($LASTEXITCODE) { throw "无法应用 $patch" }
    git -c core.autocrlf=true apply $patch
    if ($LASTEXITCODE) { throw "应用失败 $patch" }
}
.\build.bat
if ($LASTEXITCODE) { throw 'MiniDock 构建失败' }
function Invoke-MiniDockTest([string]$file) {
    $test = Join-Path $here $file
    $exe = Join-Path (Get-Location) ([IO.Path]::GetFileNameWithoutExtension($file) + '.exe')
    gcc -O1 -I. $test modules/battery_health/battery_health.c modules/temperature/temperature.c -o $exe -lgdiplus -lole32 -loleaut32 -lshell32 -lshlwapi -luser32 -lgdi32 -lcomctl32 -lcomdlg32 -lsetupapi -luuid -lwbemuuid -lurlmon -lversion -ldwmapi -ladvapi32 -lpsapi -luxtheme -liphlpapi -limm32 -lwtsapi32 -lpowrprof -lmsimg32 -lwinmm
    if ($LASTEXITCODE) { throw "测试编译失败 $file" }
    & $exe
    if ($LASTEXITCODE) { throw "测试失败 $file" }
}
Invoke-MiniDockTest ../work_area_test.c
Invoke-MiniDockTest fullscreen_test.c
```

测试使用隐藏的 Win32 窗口和模拟的工作区、前台焦点、最大化状态、进程名、系统通知状态、时钟和指针，记录 Dock 的显隐请求。预期输出以 `PASS` 开头。

## 实机复测

1. 在 Dock 所在屏幕用浏览器 F11 或视频按钮进入全屏，保持指针不动，确认 Dock 隐藏。退出后确认 Dock 恢复原显示模式。
2. 允许边缘唤出时，移开指针再回到边缘停留，确认可以临时唤出，离开后能收回。开启“网页 / 视频全屏时禁止鼠标唤出 Dock”后，检查边缘停留无效，全局快捷键仍可用。
3. 常驻模式下最大化窗口，检查 Dock 隐藏且底部不留空白。还原后 Dock 应重新出现。另一显示器的全屏不应触发主 Dock 隐藏。
4. 可选的 `Invoke-MiniDockTest tray_live.c` 需要交互式桌面，会真实打开、定位并关闭 Windows 托盘面板，请先关闭已打开的托盘。预期 `changes=0 busy=0 closed=1 reveal=0`。此路径依赖 Explorer 通过 UI Automation 暴露受支持的展开按钮，其他系统语言和第三方任务栏需要单独验证。
