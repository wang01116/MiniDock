# MiniDock 系统托盘维护与迁移技术报告

版本基线：4.1.0 整合候选分支。本文区分已实施修改与后续工程要求；未经
Windows 实机验证，不作为兼容性保证。

## 1. 故障定位

现有 TrayCollectLegacy 受 trayAll
限制，只在开启时读取时钟旁图标；TrayCollectReg 又排除 IsPromoted
条目。旧工具栏路径还通过 TrayIsFg
排除没有普通窗口的后台应用。上述过滤会造成 FluentFlyout、Listary
等漏项。注册表是历史记录，不是实时通知区清单。任务栏固定快捷方式不等于通知区图标。

TrayClickTry 通过多种编码尝试回调，TrayReactChanged
将任意前台变化或任意菜单当成成功，可能误判；短等待后重试可能重复切换窗口。GUID-only
条目没有 owner/cb 时无法直接发送。火绒等高权限应用还可能受到 UIPI
限制。具体原因须按应用采集日志确认。

## 2. 架构与数据契约

-   采集层：旧版 ToolbarWindow32
    与现代通知区分别适配；主区、隐藏区、各显示器均纳入。注册表只用于提示和补充图标，不作为存活依据。
-   标识层：优先 GUID，否则使用 owner HWND + uID，附带
    PID、进程创建时间、回调消息、协议版本及采集代次。禁止按 exe
    文件名合并不同图标。
-   数据层：后台建立不可变快照，UI
    线程只接收完整快照；失败保留上次有效结果并标注过期。Explorer
    重启时使旧代次失效。
-   交互层：单次点击单次动作；工作线程只持有值拷贝，不持有 UI
    位图或栈地址。回调不明时走原生 UIA；不得向猜测的窗口发送任意消息。
-   图标层：复制拥有的 HICON，转换为位图后 DestroyIcon；GDI+
    位图由快照唯一持有，最后一个读者退出后释放。禁止销毁 Explorer
    所有的原始句柄。

## 3. Windows 回调协议

Shell_NotifyIcon 的 NIM_SETVERSION
决定回调编码，不能从未公开结构体的保留字段可靠推断。 旧协议：wParam =
uID，lParam = 鼠标消息。 V4：wParam = MAKELONG(x,y)，lParam =
MAKELONG(event,uID)，坐标是屏幕坐标，按有符号 16 位解释。
NIN_SELECT、WM_CONTEXTMENU
及鼠标消息应依据真实注册版本和原生交互轨迹选择，不要把所有事件串联发送。右键应由目标应用生成原生菜单，保留真实条目、禁用状态和子菜单。
发送前验证 HWND、PID 和注册代次；记录
GetLastError。消息投递成功不代表目标应用执行成功。权限不匹配时报告限制，不绕过
UIPI。
参考：https://learn.microsoft.com/windows/win32/api/shellapi/nf-shellapi-shell_notifyiconw
参考：https://learn.microsoft.com/windows/win32/api/shellapi/ns-shellapi-notifyicondataw

## 4. 现代 Windows 与 UIA

Shell_NotifyIconGetRect
只能查询已知标识，不能枚举所有图标。NotifyIconSettings 和 Explorer
内部结构都不是稳定公开契约。UIA
可通过通知区容器、AutomationId、名称及矩形定位实际按钮；只使用提供者支持的
Invoke 或其他原生模式。必要时打开真实隐藏区，确认命中实际图标。UIA
工作放在独立 MTA 线程，避免与自身 UI
交互；需要硬超时时使用可回收的独立辅助进程，而非
TerminateThread。不能保证所有 Windows 版本和第三方应用均支持此路径。
参考：https://learn.microsoft.com/windows/win32/api/shellapi/nf-shellapi-shell_notifyicongetrect
参考：https://learn.microsoft.com/windows/win32/winauto/uiauto-threading

## 5. 性能与稳定性

禁止在绘制函数中进行同步跨进程枚举。旧工具栏查询应使用
SendMessageTimeout，若超时且远程缓冲区可能仍被使用，不可立即释放；建议隔离采集进程并管理其生命周期。现代枚举采用事件驱动、合并更新、有限预算和跨轮次续扫，不应每次从头开始导致末尾条目永久饥饿。缓存按图标标识而非
exe 建立。关闭弹窗后停止刷新；仅在空闲时释放临时资源，不在鼠标钩子内
TrimWorkingSet。点击任务有并发上限，退出时先停止任务再销毁共享资源。保留栈探测和前次稳定性修复。

## 6. 4.1.0 整合候选版实施状态

本次以 4.1.0 精简源码为基线：默认开启 trayAll，删除 TrayIsFg 及注册表采集中的前台窗口过滤。保留用户关闭固定通知区图标显示的选项。已有左右键后台工作线程、UIA 与消息回调路径未重写；火绒、Battuta 无响应仍未解决或验证。未知协议试探、UIA 超时隔离、真实图标完整枚举及准确身份去重仍需完善。不得把本报告中的设计要求当作已实施功能。

主题：统一缓存系统主题并复用 AppearanceDark 与 RTheme；修改主要绘制入口和桌面卡片模块。子绘制函数、托盘外层与内层颜色一致性、启动台背景缓存失效及主题实时刷新仍需审查。五项默认配置已修改 DefaultCfg，欢迎界面各预设是否覆盖默认值尚未验证。

验证：仅 ZIP CRC 和局部文本检查；未编译、未进行 Windows 实机测试。无安装包。保留既有线程和资源生命周期，避免未经验证的大规模重写。

## 7. 回归验收与迁移

在 Windows 10 与实际目标 Windows 11 build
分别测试。记录原生主区和隐藏区的图标标识与数量；逐项对照火绒、Battuta、FluentFlyout、Listary、DeepSeek
Harness、微信、QQ，区分是否真实注册。每项测试左键、双击（若原生要求）、右键、子菜单、应用退出及重启。测试
Explorer 重启、管理员应用、DPI
100/150/200%、多屏、任务栏自动隐藏、连续打开关闭 100
次。记录缺失、重复、错误目标、菜单差异、点击延迟、UI 卡顿、私有字节和
GDI/USER 句柄趋势。使用 Application Error 1000 / Hang 1002、WER dump
和符号定位故障。迁移时先抽离数据契约与采集接口，再接入目标
UI；不要直接复制未公开 Explorer 结构或假定其跨版本兼容。
