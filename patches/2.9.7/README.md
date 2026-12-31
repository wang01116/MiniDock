# MiniDock 2.9.7 永久隐藏任务栏与全屏切换

补丁适用于 [v2.9.7 Release](https://github.com/wang01116/MiniDock/releases/tag/v2.9.7) 中的 `MiniDock-2.9.7-source.zip`。该附件的源码与同名 Git tag 中的 `MiniDock-source/minidock.c` 不同。合入此目录后，维护者仍需在发布源码中应用补丁。

## 应用与编译

在 Windows 上使用 PowerShell 7，从本目录运行以下命令。将原始源码包放在当前目录，使用已加入 PATH 的 MinGW-w64 x64。源码会解压到临时目录，避免 Git 在仓库子目录内跳过补丁路径。

```powershell
$patch = (Resolve-Path ./fullscreen.patch).Path
$test = (Resolve-Path ./work_area_test.c).Path
$dest = Join-Path $env:TEMP ([guid]::NewGuid().ToString())
Expand-Archive ./MiniDock-2.9.7-source.zip -DestinationPath $dest
Set-Location (Join-Path $dest 'MiniDock-2.9.7')
git -c core.autocrlf=true apply --check $patch
if ($LASTEXITCODE) { throw '请确认使用了 2.9.7 Release 源码附件' }
git -c core.autocrlf=true apply $patch
if ($LASTEXITCODE) { throw '补丁应用失败' }
.\build.bat
```

## 回归测试

在同一 PowerShell 会话中继续运行。测试使用生产代码，将工作区读写和任务栏显隐替换为模拟接口。

```powershell
gcc -O1 -I. $test modules/battery_health/battery_health.c modules/temperature/temperature.c -o work_area_test.exe -lgdiplus -lole32 -loleaut32 -lshell32 -lshlwapi -luser32 -lgdi32 -lcomctl32 -lcomdlg32 -lsetupapi -luuid -lwbemuuid -lurlmon -lversion -ldwmapi -ladvapi32 -lpsapi -luxtheme -liphlpapi -limm32 -lwtsapi32 -lpowrprof -lmsimg32 -lwinmm
if ($LASTEXITCODE) { throw '测试编译失败' }
.\work_area_test.exe
```

预期输出以 `PASS` 开头。模拟空闲 60 秒时仅首次预留写入一次，进入及退出两种全屏状态不增加写入。外部持续重置同一工作区时只补写一次。

实机验证时，分别用浏览器 F11、视频全屏、无边框应用切换全屏和最大化。开启永久隐藏任务栏，分别开关顶部状态栏和最大化避让，检查窗口上下边缘、Ctrl 临时显示、托盘面板、退出恢复与 Explorer 重启。
