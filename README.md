<div align="center">

<img src="assets/ico/logo-128.png" width="112" alt="MiniDock Logo" />

# MiniDock

**极简、可深度定制、体积小的 Windows Dock 栏、macOS 式顶部状态栏与桌面卡片**

纯 C + Win32 + GDI+ 手写 · 无 Electron / .NET / VC++ 运行库 · 单文件免安装 · MIT 开源

<!-- 状态标签 -->
<p>
  <a href="https://github.com/wang01116/MiniDock/releases/latest"><img src="https://img.shields.io/github/v/release/wang01116/MiniDock?style=flat-square&color=2F6BFF&label=version" alt="Version"></a>
  <img src="https://img.shields.io/badge/platform-Windows%2010%20%7C%2011%20x64-0078D4?style=flat-square&logo=windows&logoColor=white" alt="Platform">
  <img src="https://img.shields.io/badge/size-%3C1%20MB-8b5cf6?style=flat-square" alt="Size">
  <img src="https://img.shields.io/badge/language-C%20%2B%20Win32-555?style=flat-square" alt="Language">
  <a href="LICENSE"><img src="https://img.shields.io/github/license/wang01116/MiniDock?style=flat-square&color=22c55e" alt="License"></a>
  <a href="https://github.com/wang01116/MiniDock/stargazers"><img src="https://img.shields.io/github/stars/wang01116/MiniDock?style=flat-square&logo=github&color=FFD166" alt="Stars"></a>
  <a href="https://github.com/wang01116/MiniDock/releases"><img src="https://img.shields.io/github/downloads/wang01116/MiniDock/total?style=flat-square&color=2F6BFF" alt="Downloads"></a>
  <a href="https://github.com/wang01116/MiniDock/issues"><img src="https://img.shields.io/github/issues/wang01116/MiniDock?style=flat-square" alt="Issues"></a>
</p>

<!-- 标签栏：点击跳到对应章节 -->
<p>
  <a href="#overview"><img src="https://img.shields.io/badge/%E6%A6%82%E8%A7%88-2F6BFF?style=flat-square" alt="概览"></a>
  <a href="#gallery"><img src="https://img.shields.io/badge/%E6%88%AA%E5%9B%BE-2F6BFF?style=flat-square" alt="截图"></a>
  <a href="#features"><img src="https://img.shields.io/badge/%E5%8A%9F%E8%83%BD-2F6BFF?style=flat-square" alt="功能"></a>
  <a href="#whatsnew"><img src="https://img.shields.io/badge/%E8%BF%91%E6%9C%9F%E6%9B%B4%E6%96%B0-7A5CFF?style=flat-square" alt="近期更新"></a>
  <a href="#download"><img src="https://img.shields.io/badge/%E4%B8%8B%E8%BD%BD-22c55e?style=flat-square" alt="下载"></a>
  <a href="#quickstart"><img src="https://img.shields.io/badge/%E4%B8%8A%E6%89%8B-F0A13A?style=flat-square" alt="上手"></a>
  <a href="#docs"><img src="https://img.shields.io/badge/%E6%96%87%E6%A1%A3-555?style=flat-square" alt="文档"></a>
  <a href="#build"><img src="https://img.shields.io/badge/%E6%9E%84%E5%BB%BA-555?style=flat-square" alt="构建"></a>
  <a href="#faq"><img src="https://img.shields.io/badge/%E5%B8%B8%E8%A7%81%E9%97%AE%E9%A2%98-555?style=flat-square" alt="常见问题"></a>
  <sub>← 点击标签跳转</sub>
</p>

<p>
  <a href="README.md">简体中文</a> ·
  <a href="README_en.md">English</a> ·
  <a href="https://wang01116.github.io/MiniDock">官网</a> ·
  <a href="https://wang01116.github.io/MiniDock/docs.html"><b>📖 使用文档</b></a> ·
  <a href="#download">下载</a>
</p>

`dock` `windows-11` `windows-10` `status-bar` `desktop-widgets` `desktop-cards` `launchpad` `macos-style` `win32` `gdi-plus` `lightweight` `portable` `customizable` `open-source`

</div>

> [!TIP]
> 推荐在 **Windows 11 26H2** 把系统任务栏置顶并设为小任务栏，再用 MiniDock 的状态栏补足信息，桌面会干净很多。
> 作者不玩游戏的场景做得一般，游戏相关的防误触功能仍在打磨，欢迎反馈。

<a name="gallery"></a>
## 📸 截图

<table>
  <tr>
    <td align="center" width="33%"><img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%87%E6%80%BB%E8%A7%88.jpg" width="330" alt="桌面卡片" /><br/><sub>桌面卡片 · 2×2 / 4×2 / 4×4</sub></td>
    <td align="center" width="33%"><img src="assets/shots/%E9%80%9A%E7%94%A8%E8%AE%BE%E7%BD%AE.jpg" width="330" alt="设置中心" /><br/><sub>设置中心 · 每个选项都标注开销</sub></td>
    <td align="center" width="33%"><img src="assets/shots/%E5%90%AF%E5%8A%A8%E5%8F%B0.jpg" width="330" alt="启动台" /><br/><sub>启动台与搜索引擎条</sub></td>
  </tr>
  <tr>
    <td align="center"><img src="assets/shots/%E7%8A%B6%E6%80%81%E6%A0%8F%E8%AE%BE%E7%BD%AE.jpg" width="330" alt="状态栏" /><br/><sub>顶部状态栏 · 标签与小组件</sub></td>
    <td align="center"><img src="assets/shots/%E6%8E%A7%E5%88%B6%E4%B8%AD%E5%BF%83.jpg" width="330" alt="控制中心" /><br/><sub>控制中心 · 可拖动、改尺寸</sub></td>
    <td align="center"><img src="assets/shots/dock%E6%A0%8F.jpg" width="330" alt="Dock" /><br/><sub>Dock · 图标放大与运行指示</sub></td>
  </tr>
</table>

<a name="overview"></a>
## 📖 概览

MiniDock 把 **Dock**、**macOS 式顶部状态栏** 和 **桌面卡片** 做轻、做透，专为 Windows 打造。它不追求“全家桶”，只把三件事做好：

1. **Dock**：常用应用、文件夹、网址与窗口，收在屏幕边缘；
2. **状态栏**：时间、通知、控制中心、托盘、电量、输入法，收在屏幕顶部；
3. **桌面卡片**：把小组件铺到桌面上，看一眼就知道状态。

在此之上，每一处视觉与行为都能调：图标大小、悬停放大、背景材质、倒影、运行指示、最小化动画、启动台布局、小组件、右键菜单……并且**所有高耗能特效都能单独关闭**。

| | |
|---|---|
| 🪶 **体积小** | 单个 `MiniDock.exe`，压缩后约 **314 KB**，未压缩也不到 1 MB，双击即用 |
| 🍃 **占用低** | 无常驻动画定时器；空闲时归还工作集；**最低常驻 1 MB 级内存**、空闲 CPU 约 0.3 %（默认配置） |
| 🎛 **高度可定制** | 设置中心 12 个页面、数百个选项，外加按页导入 / 导出与逐页重置 |
| 🧩 **纯原生** | Win32 + GDI+ 手绘，Per-Monitor V2 DPI，不依赖任何第三方 UI 框架 |
| 🛡 **干净** | 不装服务、不装驱动；诊断日志默认关闭，且不含窗口标题、路径与输入内容 |
| 🆓 **开源免费** | MIT 许可证，可自行编译、修改、分发 |

<a name="whatsnew"></a>
## ✨ 近期更新

> 每个版本都更新很快，完整历史见 [Releases](https://github.com/wang01116/MiniDock/releases) 与[官网更新日志](https://wang01116.github.io/MiniDock/#changelog)。

| 新功能 | 一句话 |
|---|---|
| 🖼 **桌面卡片** | 小组件变成桌面上的卡片，`2×2` / `4×2` / `4×4` 三档尺寸，可组合、可叠放、拖动吸附网格 |
| 🎵 **媒体控制** | 封面、播放暂停、上下首、进度与音量、输出音源，Dock、状态栏、桌面卡片三处同步 |
| 🖱 **触发角** | 屏幕四角各设一个动作：任务视图、启动台、返回桌面、锁屏、截屏……停留片刻即触发 |
| 🧠 **内存释放** | 空闲时才归还内存：自动释放可调、一键立即释放、低内存优先级，并新增 GDI / USER / 句柄监控 |
| 👋 **首次使用引导** | 第一次打开分页介绍，可跳过；选“只用 Dock”或“Dock + 状态栏”一键套用 |
| 🛡 **以管理员身份运行** | Dock 图标与应用组里都能右键“以管理员身份运行”，还可勾选“每次都以管理员身份运行” |
| 🎨 **统一的 Fluent 图标** | 24 格栅格线性图标，覆盖设置侧栏、电源菜单、右键菜单与小组件库 |
| ⋮⋮ **拖动即排序** | 菜单顺序、搜索引擎、标签页、状态栏标签、自定义小组件：按住手柄拖动，松手生效 |

<p align="center">
  <img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%871.jpg" width="46%" alt="桌面卡片" />
  &nbsp;
  <img src="assets/shots/%E8%A7%A6%E5%8F%91%E8%A7%92.png" width="46%" alt="触发角" />
  <br/>
  <sub>左：桌面卡片（可直接点按） · 右：触发角（四个角各设动作）</sub>
</p>

**同时修复了**：回收站文件过多导致的 Dock 卡顿、TIM 退到后台后 Dock 图标失活、状态栏“智能隐藏”反复抽搐、状态栏左上角标签偶发失效、最大化窗口避让偶发失败、开机毛玻璃闪烁、拖动窗口时吸附失效、网速小组件回绕多算 4 GB 等一批长期问题。

<a name="features"></a>
## 🧱 功能

### 🖥 Dock 栏

- **固定项目**：应用、文件、文件夹、网址、开始菜单应用；直接拖入即可固定，也可以在资源管理器右键“固定到 MiniDock”
- **窗口管理**：点击切换 / 再点最小化；悬停显示 DWM 实时缩略图；中键或 `Shift + 点击` 再开一个新实例
- **合并 / 独立显示**：按应用合并，或像 macOS 一样每个 Office 文档、每个资源管理器窗口各占一个图标
- **应用组**：把一个图标拖到另一个上停留片刻即成组，宫格展开；可换图标、调背景、把文件拖出
- **文件夹弧形展开**：最近文件扇形铺开，弧度、方向、间距、标签颜色均可调，也可以切换为文件网格
- **临时周转组**：存放当天要用的文件，重启 / 关机后自动清空
- **外观**：磨砂玻璃 / 纯色 / Material You 渐变；macOS 风格图标底盘；倒影；运行指示（横条 / 圆点）；深色模式图标
- **位置**：底部 / 顶部 / 左侧 / 右侧；常驻、自动隐藏、智能隐藏（被窗口遮挡时隐藏）
- **多显示器**：单屏、跟随鼠标所在显示器，或在所有显示器同步镜像
- **任务栏控制**：不隐藏 / 自动隐藏 / **永久隐藏**（长按 `Ctrl` 临时唤出）；任务栏底板**完全透明**（图标与内容保持不透明）
- **游戏模式防误触**：全屏游戏中不弹出 Dock，可手动把程序标记为游戏 / 非游戏

### 🚀 启动台

- **大启动台**（全屏网格）与 **小启动台**（居中紧凑窗口，默认 `Ctrl + Alt + Space`，可改）
- 小启动台第一行是“固定 + 最近使用”；打字即搜、`Enter` 启动、`Esc` 关闭，兼容中文输入法候选
- **标签分类**：最多 8 个标签页，拖动排序、重命名、改色；拖到另一个图标上可合并为文件夹
- **搜索引擎条**：内置 Bing / 百度 / Google / 知网 / GitHub / Bilibili 等，可启停、拖动排序、改色、重命名、删除；支持带 `%s` 的自定义引擎，并可为每个引擎指定浏览器

### 🧩 小组件

小组件可以放在 **Dock** 上、**顶部状态栏**，部分还能做成 **桌面卡片**。整体已重做为“一行两个卡片”的样式，图标与设置侧栏统一。

<p align="center"><img src="assets/shots/%E7%8A%B6%E6%80%81%E6%A0%8F%E4%B8%8E%E5%B0%8F%E7%BB%84%E4%BB%B6%E8%AE%BE%E7%BD%AE.jpg" width="820" alt="状态栏与小组件设置"></p>

| 小组件 | 说明 |
|---|---|
| 时间与日期 | 农历、秒数、周几、日期格式可调，20 秒刷新（显示秒时每秒刷新） |
| 通知 | 接管任务栏闪烁 / 未读提醒，在图标上显示红点，点击跳到窗口 |
| 控制中心 | Wi‑Fi、蓝牙、深色模式、定位、静音……外加音量与电量 |
| 资源监视器 | CPU / 内存 / 磁盘，点击展开详情与曲线 |
| 网速 | 实时上传 / 下载速度，支持单位切换 |
| 电池健康 | 电量、健康度、设计容量、满充容量、循环次数（读取 Windows 电池数据，不估算） |
| 媒体控制 | 封面、播放控制、进度、音量、输出音源，详见下方 |
| 系统托盘 | MiniDock 自己的托盘面板：列出任务栏托盘全部图标（含隐藏图标），可显示“固定到任务栏”的应用 |
| 专注模式 | 一键切换整套 Dock 布局（工作 / 开发 / 娱乐……），配置分别保存 |
| 输入法 | 显示 中 / EN，点击切换，无需开启顶部状态栏 |
| 隐私指示 | 定位 / 摄像头 / 麦克风被使用时亮灯 |
| 速记 | 富文本速记，临时保存，可导出 txt |
| 计时器 / 待办 | 倒计时、秒表、待办清单，自动保存 |
| 电源 | 关机 / 重启 / 睡眠 / 锁屏，点中即执行 |
| 隐藏桌面图标 | 一键隐藏 / 恢复桌面图标 |

支持合并成一个胶囊、双倍宽度、分组、左右切换，Dock 停靠左右侧时收纳为一个入口。

### 🖼 桌面卡片

- **三种尺寸**：`2×2`、`4×2`、`4×4`；课程表卡片另有特大尺寸，可完整显示整周课表
- **材质**：纯色（深色 / 浅色模式分别配色）或毛玻璃（模糊度可调），均可调不透明度与圆角
- **摆放**：随意拖动，松手自动吸附桌面网格
- **组合 / 叠放**：不同小组件可组合成其它尺寸；叠放在一起后用**鼠标滚轮**切换；右键可“汇总到其它卡片”平铺成一大张
- **直接操作**：卡片上的按钮、列表点一下就能用，不用先打开小组件面板
- **12 种卡片**：时钟、日历、资源监视器、网速、电池健康、电源、返回桌面、隐藏桌面图标、课程表、速记、待办、媒体控制
- 与状态栏、Dock 小组件**同时显示**，互不冲突

<p align="center"><img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%872.jpg" width="520" alt="桌面卡片"></p>

### 🎵 媒体控制

- 显示正在播放的音频 / 视频**封面**与**进度条**，可拖动跳转
- 播放 / 暂停、上一首 / 下一首、列表 / 乱序 / 循环、一键静音、声音滑块
- **输出音源切换**：在多个扬声器 / 耳机之间直接切换
- 点击“正在播放的软件”直接打开该播放器
- Dock 上一倍宽只显示图标，两倍宽显示控件；另有桌面卡片三尺寸与二级设置页（材质 / 模糊 / 不透明度）

### 🍎 顶部状态栏

- 左侧 MiniDock 菜单（关于本机 / 系统设置 / Dock 设置 / 休眠 / 睡眠 / 重启 / 关机 / 锁屏 / 注销），右侧依次排列小组件
- 磨砂 / 纯色材质、圆角、高度、间距、悬浮、常驻 / 自动隐藏 / 智能隐藏
- 避让桌面图标与最大化窗口；最大化时自动不透明
- **自定义标签与标签组**：在状态栏右侧放自己的文字 / 图标标签，点击可打开网址、文件、系统设置页，或发送快捷键、运行命令行；支持标签组菜单与拖动排序

### 🎛 控制中心

| 内置卡片 | |
|---|---|
| Wi‑Fi、蓝牙、飞行模式、定位、节能、热点、免打扰、深色模式 | 静音、截图、语音输入、录屏、多屏幕、声音输出、触摸屏、文字识别、点击操作 |

外加音量、亮度、电量；卡片可拖动、改尺寸（`1×1` / `1×2` / `1×4`）、自由增删，支持**自定义控制**（图标、颜色、动作）以及导出 / 导入整套布局。

### 🖱 触发角

<p align="center"><img src="assets/shots/%E8%A7%A6%E5%8F%91%E8%A7%92.png" width="520" alt="触发角"></p>

- 屏幕四角可分别设置动作：任务视图、返回桌面、通知中心、启动台、快速备忘录、屏幕保护、关闭显示器、锁定屏幕、截屏、录屏、搜索、控制中心
- 还可以打开软件 / 文件 / 文件夹 / `ms-settings`、打开链接（可选浏览器）或发送自定义快捷键
- **触发速度** 100–1500 ms 可调；开启“触发角动画”后屏幕角落浮出半透明扇形与进度
- 窗口最大化 / 全屏时不会触发；状态栏、自动隐藏的 Dock、任务栏所在的角需要停留更久（约 2.3 倍）

### 🎨 个性化与主题

<p align="center"><img src="assets/shots/%E4%B8%AA%E6%80%A7%E5%8C%96%E8%AE%BE%E7%BD%AE.jpg" width="680" alt="个性化设置"></p>

- **材质**：磨砂玻璃（实时模糊，支持 Mica）、纯色、Material You 渐变；不透明度、模糊度、圆角可调
- **图标**：大小、间距、栏内边距、底盘样式与圆角、悬停放大、按压回弹、弹跳
- **背景**：强调色跟随系统、单个颜色不透明度、渐变方向、立体台案（角度 / 厚度 / 阴影 / 图案）
- **倒影**：长度、间距、浓度、渐变方式，可放在栏外、栏内或台案中
- **深色图标**：跟随系统深色模式，或按时间段切换；也可为单个应用指定深色图标
- **主题**：浅色 / 深色 / 跟随系统；设置窗口与右键菜单可分别设置

### ⚡ 性能与内存

| | |
|---|---|
| 实时占用 | 内存（工作集 / 私有）、**系统对象（GDI / USER / 句柄）**，用来判断有没有泄漏 |
| 三档预设 | 低资源 / 适中（推荐）/ 高资源，一键切换 |
| 节能模式 | 一键关闭磨砂、预览、最小化动画与菜单模糊；支持**低电量自动节能** |
| 内存释放 | 空闲时自动释放（3–60 秒可调）、**立即释放内存**、空闲每 3 分钟再释放一次，启动台打开时不触发 |
| 低内存优先级 | 启动时声明，内存紧张时系统优先回收本程序的闲置缓存页 |
| 逐项开关 | 20+ 项高耗能特效各有独立开关，并标注开销等级 |

<p align="center">
  <img src="assets/shots/%E5%86%85%E5%AD%98%E6%80%A7%E8%83%BD.jpg" width="46%" alt="内存释放" />
  &nbsp;
  <img src="assets/shots/MiniDock%E5%B8%B8%E6%80%81%E6%9C%80%E4%BD%8E%E5%8D%A0%E7%94%A8.jpg" width="46%" alt="最低占用" />
  <br/>
  <sub>左：内存释放分组 · 右：仅 Dock、纯色背景时的常驻占用</sub>
</p>

### 🔧 系统集成

- 开机自启动、全局快捷键（可自定义，含低层键盘钩子兜底）、布局锁定、单实例
- **守护进程**：被清理工具结束后自动重启（约 1 MB）
- **便携模式**：exe 同目录放一个 `MiniDock.portable` 即可
- **配置**：整套 / 单页 / Dock 样式 / 控制中心分别导出导入，逐页恢复默认
- **内置更新检查**：每天最多一次，可选预发布版本，只访问 GitHub Releases 接口
- **右键菜单配置**：菜单项目、顺序、图标全可调，托盘菜单始终保留“Dock 设置”与“退出 Dock”
- 资源管理器右键“固定到 MiniDock”；Per-Monitor V2 DPI；UWP 应用与多显示器镜像

<p align="center"><img src="assets/shots/%E7%AE%A1%E7%90%86%E5%91%98%E6%A8%A1%E5%BC%8F.png" width="420" alt="以管理员身份运行"></p>

<a name="shortcuts"></a>
## 🕹 操作速查

| 操作 | 效果 |
|---|---|
| 左键点击图标 | 启动 / 切换窗口；窗口在最前时再次点击最小化 |
| 中键 / `Shift + 点击` | 再开一个新实例 |
| 右键图标 | 打开、重命名、更改图标、复制、以管理员身份运行、添加分割线、从 Dock 移除等 |
| 右键 Dock 空白处 | 新建快捷方式 / 应用组 / 临时组、窗口合并 / 独立、速记、开机自启、任务管理器、Dock 设置、退出 |
| 拖动图标 | 排序；拖到另一个图标上停留 = 合成应用组 |
| 悬停图标 | 放大、名称标签、窗口预览（预览上中键可关闭窗口） |
| `Ctrl + Alt + D` | 显示 / 隐藏 Dock（默认，可改） |
| `Ctrl + Alt + Space` | 小启动台（默认，可改） |
| 按住 `Ctrl` + 鼠标移到边缘 | 临时显示被“永久隐藏”的任务栏 |
| 启动台内 | 直接输入搜索；`←` `→` 翻页；`Enter` 启动；`Esc` 关闭 |
| 顶部状态栏 | 点时间弹日历，点控制中心 / 托盘 / 电量弹对应面板；右键小组件可关闭 |

> 设置里没有的功能（各处右键菜单、手势、快捷键）见文档 [右键菜单与手势](https://wang01116.github.io/MiniDock/docs.html#/zh/context-menus)。

<a name="download"></a>
## ⬇ 下载

| 渠道 | 说明 | 链接 |
|---|---|---|
| **GitHub Releases** | 官方发布页，附完整更新内容 | [下载最新版](https://github.com/wang01116/MiniDock/releases/latest) |
| **夸克网盘** | 国内下载更快，与 GitHub 同步更新 | [pan.quark.cn/s/d0fc740de21a](https://pan.quark.cn/s/d0fc740de21a) |

- 每个版本的更新内容见 [Releases](https://github.com/wang01116/MiniDock/releases) 与[官网下载区](https://wang01116.github.io/MiniDock/#download)
- 软件内置**检查更新**：默认每天最多一次，可选预发布版本，只访问 GitHub Releases 接口，不上传任何信息

### 💻 系统要求

- Windows 10 / 11，x64（Windows 8 及以上可低内存优先级）
- Mica 等材质需要 Windows 11 22H2 及以上，低版本自动回退为纯色 / 磨砂
- “任务栏显示在屏幕顶部”仅适用于 Windows 11 26H2（内部版本 26300）及以上

<a name="quickstart"></a>
## 🚀 快速上手

<p align="center"><img src="assets/shots/%E5%BC%95%E5%AF%BC%E9%A1%B5%E9%9D%A2.jpg" width="720" alt="首次使用引导"></p>

1. 下载并解压，把 `MiniDock.exe` 放到任意目录（建议非系统盘，如 `D:\Apps\MiniDock`），双击运行
2. **首次引导**会分页介绍，可跳过；选择一种使用方式一键套用：

   | 使用方式 | 套用的设置 |
   |---|---|
   | **只用 Dock 栏** | 毛玻璃材质；不显示状态栏；最大化避让 Dock；右键毛玻璃；固定回收站 / 资源管理器 / 启动台；不改变系统任务栏配置；小组件在 Dock 右侧 |
   | **Dock + 状态栏** | Dock 与状态栏同时显示；状态栏常驻；从右到左默认开启通知 / 时间与日期 / 电池健康 / 输入法 / 控制中心 / 托盘 |

3. 把桌面快捷方式、文件夹或网址**拖到 Dock** 上；拖动排序，拖到另一个图标上停留即可合成**应用组**
4. 右键 Dock 空白处或托盘图标 → **Dock 设置**；在“小组件”页开启顶部状态栏，在“桌面卡片”页添加桌面卡片
5. 在“性能”页选择 **低资源 / 适中 / 高资源** 预设，再逐项微调
6. 想彻底替代任务栏？在“通用”页把系统任务栏设为**永久隐藏**，用 `Ctrl` 临时唤出

<a name="docs"></a>
## 📚 使用文档

**完整文档：[wang01116.github.io/MiniDock/docs.html](https://wang01116.github.io/MiniDock/docs.html)**（简体中文 / English，单文件，可按页搜索）

| 想做的事 | 去哪里看 |
|---|---|
| 5 分钟用起来 | [快速上手](https://wang01116.github.io/MiniDock/docs.html#/zh/quickstart) |
| 把小组件铺到桌面 | [桌面卡片](https://wang01116.github.io/MiniDock/docs.html#/zh/desktop-cards) |
| 设置屏幕四角 | [触发角](https://wang01116.github.io/MiniDock/docs.html#/zh/hot-corners) |
| 媒体封面与播放控制 | [媒体控制](https://wang01116.github.io/MiniDock/docs.html#/zh/media) |
| 把内存和 CPU 压到最低 | [性能](https://wang01116.github.io/MiniDock/docs.html#/zh/performance) |
| 弄懂右键、中键、手势 | [右键菜单与手势](https://wang01116.github.io/MiniDock/docs.html#/zh/context-menus) |
| 备份 / 迁移配置 | [关于（配置与备份）](https://wang01116.github.io/MiniDock/docs.html#/zh/about) |

## 🍃 低占用

- 无常驻动画定时器：静止时不重绘；动画帧间隔按显示器刷新率对齐 `DwmFlush`
- 启动完成后归还一次工作集，空闲时周期性归还；**最低常驻 1 MB 级内存**
- 状态栏、守护进程、镜像窗口、引擎条等只在启用时创建
- 性能页实时显示内存与系统对象，每个耗能开关旁都标注开销等级

## 🆚 与同类软件对比

| | **MiniDock** | MyDockFinder | BitDock | Windows 任务栏 |
|---|---|---|---|---|
| 定位 | 极简 Dock + 状态栏 + 桌面卡片 | 一站式 macOS 化 | 桌面美化与整理 | 系统自带 |
| 开源 | ✅ MIT | ❌ | ❌ | — |
| 体积 | 单文件 < 1 MB | 以官方为准 | 以官方为准 | — |
| 运行库 | 无（纯 Win32） | 以官方为准 | 以官方为准 | — |
| 免安装 | ✅ | 以官方为准 | 以官方为准 | — |
| 逐项关闭特效 | ✅ 20+ 项 + 三档预设 | 以官方为准 | 以官方为准 | 不适用 |

> 对比为定位层面的概括，各软件版本迭代较快，请以其官方说明为准。

## 🗂 配置与数据

- 默认保存在 `%APPDATA%\MiniDock\MiniDock.ini`，重新下载 exe 不会丢失设置
- **便携模式**：在 exe 同目录创建名为 `MiniDock.portable` 的文件，配置改存 exe 同目录
- 支持**整套 / 单页 / Dock 样式 / 控制中心**的导出与导入，以及“更改配置位置”
- 诊断日志默认关闭，开启后写入 `MiniDock.log`，仅含运行事件与错误码，不含窗口标题、路径与输入内容

```ini
[SearchEngines]
Count=1
Name0=我的引擎
Url0=https://example.com/search?q=%s
Browser0=2
```

<a name="build"></a>
## 🔧 从源码构建

需要 Windows + MinGW‑w64（x86_64，含 `gcc` 与 `windres`）。

```bat
:: 在源码目录运行（会优先使用 ..\_toolchain\mingw64，其次使用 PATH 中的 gcc）
build.bat
```

输出 `MiniDock.exe`（约 640 KB，UPX 后约 314 KB）。核心文件：`minidock.c`、`modules/battery_health`、`modules/temperature`、`res/`。

## 📁 目录结构

```
MiniDock/
├─ MiniDock-source/        # 源码（minidock.c、modules/、res/、build.bat）
├─ assets/ico/             # Logo 与图标
├─ assets/shots/           # 截图
├─ docs.html               # 单文件使用文档（中 / 英）
├─ index.html              # 官网（GitHub Pages）
├─ README.md / README_en.md
└─ LICENSE
```

<a name="faq"></a>
## ❓ 常见问题

<details>
<summary><b>需要安装 .NET / VC++ 运行库吗？</b></summary>

不需要。程序静态链接，只用系统自带的 Win32 与 GDI+。
</details>

<details>
<summary><b>会写注册表或常驻服务吗？</b></summary>

不会。只在开启“开机自启动”时写入当前用户启动项，不装服务、不装驱动。
</details>

<details>
<summary><b>任务管理器里内存数字会波动？</b></summary>

工作集包含与系统共享的页面，MiniDock 会周期性归还；以“私有内存”为准。性能页同时给出 GDI / USER / 句柄，方便判断有没有泄漏。
</details>

<details>
<summary><b>桌面卡片会不会增加占用？</b></summary>

会。每张卡片单独刷新，毛玻璃比纯色更贵；放 2–4 张常用的、材质改成纯色就够了。实时数字见性能页。
</details>

<details>
<summary><b>触发角老是误触怎么办？</b></summary>

先把触发速度调长（比如 400–800 ms），再只留 1–2 个角；状态栏 / 自动隐藏的 Dock / 任务栏所在的角本身要停留约 2.3 倍时长，避开更保险。窗口最大化或全屏时不会触发。
</details>

<details>
<summary><b>媒体控制读不到封面 / 控制不了播放器？</b></summary>

封面、进度与控制都来自 Windows 媒体会话，播放器不上报就没有；网页播放器常常只上报标题，部分播放器只支持播放 / 暂停。
</details>

<details>
<summary><b>内存释放会不会卡顿？</b></summary>

不会。它释放的是 MiniDock 自己进程里的闲置缓存页，只在空闲时动手；启动台打开时不触发。等不及可以点“立即释放内存”。
</details>

<details>
<summary><b>被清理工具关掉了？</b></summary>

在“通用”页开启“防止被清理工具关闭”，会启动一个约 1 MB 的守护进程。
</details>

更多问题请到 [Issues](https://github.com/wang01116/MiniDock/issues) 反馈，或加入 [Discussions](https://github.com/wang01116/MiniDock/discussions)。

## 🤝 贡献

- 欢迎提交 [Issue](https://github.com/wang01116/MiniDock/issues) 反馈问题（附上版本、系统版本与复现步骤会更快）
- 提交代码前请保持 `build.bat` 可编译，并尽量不引入新的第三方依赖
- 文档中的错误、翻译问题同样欢迎直接 PR

## 📜 许可证

[MIT License](LICENSE) © 2026 Wangcy

<div align="center">
<br/>
<sub>如果 MiniDock 对你有帮助，欢迎点一个 ⭐ Star</sub>
<br/><br/>
<a href="https://star-history.com/#wang01116/MiniDock&Date">
  <img src="https://api.star-history.com/svg?repos=wang01116/MiniDock&type=Date" alt="Star History Chart" width="600" />
</a>
</div>
