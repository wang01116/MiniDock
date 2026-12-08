<div align="center">

<img src="assets/ico/logo-128.png" width="112" alt="MiniDock Logo" />

# MiniDock

**A tiny, deeply customizable Dock, macOS-style top status bar and desktop cards for Windows**

Hand-written in C + Win32 + GDI+ · no Electron / .NET / VC++ runtime · single portable exe · MIT

<!-- Status badges -->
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

<!-- Tab bar: each badge jumps to a section -->
<p>
  <a href="#overview"><img src="https://img.shields.io/badge/Overview-2F6BFF?style=flat-square" alt="Overview"></a>
  <a href="#gallery"><img src="https://img.shields.io/badge/Screenshots-2F6BFF?style=flat-square" alt="Screenshots"></a>
  <a href="#features"><img src="https://img.shields.io/badge/Features-2F6BFF?style=flat-square" alt="Features"></a>
  <a href="#whatsnew"><img src="https://img.shields.io/badge/Whats%20new-7A5CFF?style=flat-square" alt="What's new"></a>
  <a href="#download"><img src="https://img.shields.io/badge/Download-22c55e?style=flat-square" alt="Download"></a>
  <a href="#quickstart"><img src="https://img.shields.io/badge/Quick%20start-F0A13A?style=flat-square" alt="Quick start"></a>
  <a href="#docs"><img src="https://img.shields.io/badge/Docs-555?style=flat-square" alt="Docs"></a>
  <a href="#build"><img src="https://img.shields.io/badge/Build-555?style=flat-square" alt="Build"></a>
  <a href="#faq"><img src="https://img.shields.io/badge/FAQ-555?style=flat-square" alt="FAQ"></a>
  <sub>← click a tab to jump</sub>
</p>

<p>
  <a href="README.md">简体中文</a> ·
  <a href="README_en.md">English</a> ·
  <a href="https://wang01116.github.io/MiniDock">Website</a> ·
  <a href="https://wang01116.github.io/MiniDock/docs.html"><b>📖 Documentation</b></a> ·
  <a href="#download">Download</a>
</p>

`dock` `windows-11` `windows-10` `status-bar` `desktop-widgets` `desktop-cards` `launchpad` `macos-style` `win32` `gdi-plus` `lightweight` `portable` `customizable` `open-source`

</div>

> [!TIP]
> On **Windows 11 26H2**, moving the system taskbar to the top with small icons pairs nicely with MiniDock's status bar.
> Game-related features are the least polished part — feedback is welcome.

<a name="gallery"></a>
## 📸 Screenshots

<table>
  <tr>
    <td align="center" width="33%"><img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%87%E6%80%BB%E8%A7%88.jpg" width="330" alt="Desktop cards" /><br/><sub>Desktop cards · 2×2 / 4×2 / 4×4</sub></td>
    <td align="center" width="33%"><img src="assets/shots/%E9%80%9A%E7%94%A8%E8%AE%BE%E7%BD%AE.jpg" width="330" alt="Settings" /><br/><sub>Settings · every option carries a cost label</sub></td>
    <td align="center" width="33%"><img src="assets/shots/%E5%90%AF%E5%8A%A8%E5%8F%B0.jpg" width="330" alt="Launchpad" /><br/><sub>Launchpad and search engines</sub></td>
  </tr>
  <tr>
    <td align="center"><img src="assets/shots/%E7%8A%B6%E6%80%81%E6%A0%8F%E8%AE%BE%E7%BD%AE.jpg" width="330" alt="Status bar" /><br/><sub>Top status bar · labels and widgets</sub></td>
    <td align="center"><img src="assets/shots/%E6%8E%A7%E5%88%B6%E4%B8%AD%E5%BF%83.jpg" width="330" alt="Control center" /><br/><sub>Control center · drag and resize cards</sub></td>
    <td align="center"><img src="assets/shots/dock%E6%A0%8F.jpg" width="330" alt="Dock" /><br/><sub>Dock · zoom and running dots</sub></td>
  </tr>
</table>

<a name="overview"></a>
## 📖 Overview

MiniDock keeps three things small and thorough: a **Dock**, a **macOS-style top status bar** and **desktop cards**, built only for Windows.

1. **Dock** — pin apps, folders, files, links and running windows to a screen edge;
2. **Status bar** — clock, notifications, control center, tray, battery and IME at the top of the screen;
3. **Desktop cards** — put widgets on the desktop and read them at a glance.

Everything visual and behavioural is adjustable — icon size, hover zoom, background material, reflection, running dots, minimize animation, launchpad layout, widgets, context menus — and **every expensive effect can be switched off individually**.

| | |
|---|---|
| 🪶 **Tiny** | One `MiniDock.exe`, about **314 KB** packed (under 1 MB unpacked); double-click and run |
| 🍃 **Light** | No idle animation timers; working set is returned when idle; **~1 MB private memory** at minimum, ~0.3 % idle CPU with the default setup |
| 🎛 **Customizable** | 12 settings pages, hundreds of options, per-page import / export and reset |
| 🧩 **Native** | Win32 + GDI+, per-monitor V2 DPI, no third-party UI framework |
| 🛡 **Clean** | No service, no driver; opt-in log contains no window titles, paths or typed text |
| 🆓 **Open source** | MIT — build, modify and redistribute freely |

<a name="whatsnew"></a>
## ✨ What's new

> Releases are frequent — see [Releases](https://github.com/wang01116/MiniDock/releases) and the [changelog on the website](https://wang01116.github.io/MiniDock/#changelog).

| Feature | In one line |
|---|---|
| 🖼 **Desktop cards** | Widgets become desktop cards in `2×2` / `4×2` / `4×4`, combinable, stackable, snapping to a grid |
| 🎵 **Media control** | Cover art, play/pause, previous/next, seek, volume and output device — on the Dock, status bar and desktop cards |
| 🖱 **Hot corners** | Give each screen corner an action: task view, launchpad, show desktop, lock, screenshot… hold to trigger |
| 🧠 **Memory release** | Frees memory only while idle: adjustable auto release, "release now", low memory priority, plus GDI / USER / handle readouts |
| 👋 **First-run wizard** | Paged introduction you can skip; apply "Dock only" or "Dock + status bar" in one click |
| 🛡 **Run as administrator** | Right-click any Dock icon or app-group item: run as admin once, or **always** |
| 🎨 **Unified Fluent icons** | One 24-grid line icon set across the settings sidebar, power menu, context menus and widget library |
| ⋮⋮ **Drag to reorder** | Menu order, search engines, tabs, status-bar labels and custom widgets reorder by dragging the handle |

<p align="center">
  <img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%871.jpg" width="46%" alt="Desktop cards" />
  &nbsp;
  <img src="assets/shots/%E8%A7%A6%E5%8F%91%E8%A7%92.png" width="46%" alt="Hot corners" />
  <br/>
  <sub>Left: a desktop card (clickable) · Right: hot corners (an action per corner)</sub>
</p>

**Also fixed**: Dock stutter with a huge recycle bin, TIM losing activation in the background, status-bar "smart hide" jitter, status-bar labels occasionally failing, maximize-avoidance misses, boot-time frost flicker, window snap breaking while dragging, network widget over-counting 4 GB on wrap-around, and more.

<a name="features"></a>
## 🧱 Features

### 🖥 Dock

- **Pin anything**: apps, files, folders, URLs, Start-menu entries — drag them in, or right-click "Pin to MiniDock" in Explorer
- **Window handling**: click to switch, click again to minimize; hover for live DWM thumbnails; middle-click or `Shift + click` opens a new instance
- **Merged / separate**: one icon per app, or one icon per Office document and per Explorer window
- **App groups**: drop an icon onto another and hold — grid or list, custom icon and background, drag files out
- **Folder fan**: recent files fanned out with adjustable arc, direction, spacing and label colors; grid view also available
- **Temporary group**: holds today's files and clears itself on restart
- **Look**: frosted glass / solid / Material You gradient, macOS icon plates, reflections, running dots, dark-mode icons
- **Placement**: bottom / top / left / right; always visible, auto-hide, smart hide
- **Multi-monitor**: one display, follow the pointer, or mirror on every display
- **Taskbar control**: keep / auto-hide / **hide permanently** (hold `Ctrl` to peek); make the taskbar plate **fully transparent** while icons stay opaque
- **Game guard**: no Dock pop-up over full-screen games; mark programs as game / non-game

### 🚀 Launchpad

- **Full-screen launchpad** and a **compact launchpad** (centered, default `Ctrl + Alt + Space`, rebindable)
- First row = pinned + recently used; type to search, `Enter` to launch, `Esc` to close, IME-aware
- **Tabs**: up to 8, drag to reorder, rename, recolor; drop an icon on another to make a folder
- **Search engine bar**: Bing, Baidu, Google, CNKI, GitHub, Bilibili and more; enable, reorder, recolor, rename, delete; custom engines with `%s`, each with its own browser

### 🧩 Widgets

Widgets live on the **Dock**, in the **top status bar**, and some become **desktop cards**. They now use a "two cards per row" layout with the unified icon set.

<p align="center"><img src="assets/shots/%E7%8A%B6%E6%80%81%E6%A0%8F%E4%B8%8E%E5%B0%8F%E7%BB%84%E4%BB%B6%E8%AE%BE%E7%BD%AE.jpg" width="820" alt="Status bar and widgets settings"></p>

| Widget | Notes |
|---|---|
| Clock & date | Lunar date, seconds, weekday, formats; refresh every 20 s (1 s with seconds) |
| Notifications | Takes over taskbar flashes / unread requests, red dots, click to jump |
| Control center | Wi-Fi, Bluetooth, dark mode, location, mute, plus volume and battery |
| Resource monitor | CPU / memory / disk with details and graphs |
| Network speed | Live up/down speed with unit switching |
| Battery health | Capacity, health, design capacity, cycle count — read from Windows, never estimated |
| Media control | Cover art, transport, seek, volume, output device |
| System tray | MiniDock's own tray panel: every tray icon incl. hidden ones, including apps pinned to the taskbar |
| Focus modes | Switch whole Dock layouts (work / dev / gaming…) with separately saved configs |
| IME | Shows 中 / EN, click to toggle |
| Privacy indicators | Lights up when location / camera / microphone is in use |
| Notes | Rich-text scratch notes, export to txt |
| Timer / to-do | Countdown, stopwatch, to-do list with autosave |
| Power | Shutdown, restart, sleep, lock — one click |
| Hide desktop icons | Toggle desktop icons on and off |

Merge into one capsule, double width, group, move left/right; when the Dock sits on a side edge they collapse into one entry.

### 🖼 Desktop cards

- **Three sizes**: `2×2`, `4×2`, `4×4`; the schedule card also has an extra-large size for a full week
- **Material**: solid (separate dark / light colors) or frosted glass (blur), adjustable opacity and corner radius
- **Placement**: drag anywhere, snap to the desktop grid on release
- **Combine / stack**: combine widgets into other sizes; stack cards and switch with the **mouse wheel**; "Collect" tiles them into one big card
- **Direct control**: buttons and lists on a card are usable immediately
- **12 card types**: clock, calendar, resource monitor, network, battery health, power, show desktop, hide desktop icons, schedule, notes, to-do, media control
- Shown **alongside** the status bar and Dock widgets, no conflict

<p align="center"><img src="assets/shots/%E6%A1%8C%E9%9D%A2%E5%8D%A1%E7%89%872.jpg" width="520" alt="Desktop cards"></p>

### 🎵 Media control

- Cover art, a draggable **progress bar**, play/pause, previous/next, list / shuffle / repeat, mute and volume
- **Output device switching** between speakers and headphones
- Click the playing app to open it
- Single width = icon only on the Dock; double width = full controls; three desktop-card sizes plus a sub-page for material / blur / opacity

### 🍎 Top status bar

- Left: MiniDock menu (about, settings, sleep, restart, shutdown, lock, sign out); right: widgets
- Frosted or solid material, corner radius, height, spacing, floating, always visible / auto-hide / smart hide
- Avoids desktop icons and maximized windows; turns opaque when maximized
- **Custom labels and label groups**: text or icon labels on the right that open URLs, files, settings pages, send shortcuts or run commands; grouped menus and drag-to-reorder

### 🎛 Control center

| Built-in cards | |
|---|---|
| Wi-Fi, Bluetooth, airplane, location, power saver, hotspot, do-not-disturb, dark mode | Mute, screenshot, voice input, screen recording, multi-display, audio output, touchscreen, OCR, click |

Plus volume, brightness and battery; cards can be dragged, resized (`1×1` / `1×2` / `1×4`), added or removed, with **custom controls** (icon, color, action) and full layout export / import.

### 🖱 Hot corners

<p align="center"><img src="assets/shots/%E8%A7%A6%E5%8F%91%E8%A7%92.png" width="520" alt="Hot corners"></p>

- Assign an action per corner: task view, show desktop, notifications, launchpad, quick memo, screensaver, turn off display, lock, screenshot, recording, search, control center
- Or open an app / file / folder / `ms-settings`, open a link (with browser choice) or send a custom shortcut
- **Trigger delay 100–1500 ms**; optional wedge animation shows the trigger area and progress
- Never fires when a window is maximized or full-screen; corners occupied by the status bar, an auto-hidden Dock or the taskbar need ~2.3× longer

### 🎨 Personalization

<p align="center"><img src="assets/shots/%E4%B8%AA%E6%80%A7%E5%8C%96%E8%AE%BE%E7%BD%AE.jpg" width="680" alt="Personalization settings"></p>

- **Material**: frosted glass (real-time blur, Mica), solid, Material You gradient; opacity, blur, radius
- **Icons**: size, spacing, padding, plate style and radius, hover zoom, press feedback, bounce
- **Background**: accent from the system, per-color opacity, gradient angle, 3D shelf (angle, thickness, shadow, pattern)
- **Reflection**: length, gap, opacity, gradient mode — outside, inside or in the shelf
- **Dark icons**: follow the system theme or a time range, per-app overrides
- **Theme**: light / dark / follow system, for the settings window and context menus separately

### ⚡ Performance & memory

| | |
|---|---|
| Live usage | Memory (working set / private) and **system objects (GDI / USER / handles)** to spot leaks |
| Three presets | Low resource / Balanced (recommended) / High |
| Eco mode | One click disables frost, previews, minimize animation and menu blur; auto-eco on low battery |
| Memory release | Auto release while idle (3–60 s), **release now**, again every 3 minutes while idle, never while the launchpad is open |
| Low memory priority | Declared at launch so Windows reclaims this process's idle pages first |
| Per-effect switches | 20+ expensive effects with individual switches and cost labels |

<p align="center">
  <img src="assets/shots/%E5%86%85%E5%AD%98%E6%80%A7%E8%83%BD.jpg" width="46%" alt="Memory release" />
  &nbsp;
  <img src="assets/shots/MiniDock%E5%B8%B8%E6%80%81%E6%9C%80%E4%BD%8E%E5%8D%A0%E7%94%A8.jpg" width="46%" alt="Lowest footprint" />
  <br/>
  <sub>Left: the memory-release group · Right: footprint with just the Dock on a solid background</sub>
</p>

### 🔧 System integration

- Autostart, global hotkey (rebindable, low-level keyboard hook fallback), layout lock, single instance
- **Guardian** restarts the app if a cleaner tool kills it (~1 MB)
- **Portable mode**: drop a `MiniDock.portable` file next to the exe
- **Config**: export / import everything, one page, Dock styles or the control center; per-page reset
- **Built-in update check**: at most once a day, optional pre-releases, only talks to the GitHub Releases API
- **Context-menu configuration**: items, order and icons are all adjustable; tray menus always keep "Dock settings" and "Exit Dock"
- "Pin to MiniDock" in Explorer, per-monitor V2 DPI, UWP apps, multi-monitor mirroring

<p align="center"><img src="assets/shots/%E7%AE%A1%E7%90%86%E5%91%98%E6%A8%A1%E5%BC%8F.png" width="420" alt="Run as administrator"></p>

<a name="shortcuts"></a>
## 🕹 Cheat sheet

| Action | Effect |
|---|---|
| Left-click an icon | Launch / switch; click again to minimize when it is in front |
| Middle-click / `Shift + click` | Open another instance |
| Right-click an icon | Open, rename, change icon, copy, run as admin, add separator, remove from Dock… |
| Right-click empty Dock | New shortcut / app group / temporary group, merge or separate windows, notes, autostart, task manager, Dock settings, quit |
| Drag an icon | Reorder; hold on another icon to create an app group |
| Hover an icon | Zoom, label, window previews (middle-click a preview to close that window) |
| `Ctrl + Alt + D` | Show / hide the Dock (default, rebindable) |
| `Ctrl + Alt + Space` | Compact launchpad (default, rebindable) |
| Hold `Ctrl` at the screen edge | Reveal a permanently hidden taskbar |
| Launchpad | Type to search; `←` `→` pages; `Enter` launches; `Esc` closes |
| Status bar | Click the clock for the calendar, control center / tray / battery for their panels; right-click a widget to hide it |

> Everything that is not in settings (context menus, gestures, hotkeys) is documented in [Context menus & gestures](https://wang01116.github.io/MiniDock/docs.html#/en/context-menus).

<a name="download"></a>
## ⬇ Download

| Channel | Notes | Link |
|---|---|---|
| **GitHub Releases** | Official releases with full notes | [Latest release](https://github.com/wang01116/MiniDock/releases/latest) |
| **Quark Drive** | Faster in mainland China, mirrors GitHub | [pan.quark.cn/s/d0fc740de21a](https://pan.quark.cn/s/d0fc740de21a) |

- Release notes for every version: [Releases](https://github.com/wang01116/MiniDock/releases) and the [website download section](https://wang01116.github.io/MiniDock/#download)
- The app has a **built-in update check**: at most once a day by default, optional pre-releases, GitHub Releases only, nothing uploaded

### 💻 Requirements

- Windows 10 / 11, x64 (low memory priority needs Windows 8+)
- Mica and similar materials need Windows 11 22H2+; older builds fall back to solid / frosted
- "Taskbar at the top of the screen" requires Windows 11 26H2 (build 26300) or newer

<a name="quickstart"></a>
## 🚀 Quick start

<p align="center"><img src="assets/shots/%E5%BC%95%E5%AF%BC%E9%A1%B5%E9%9D%A2.jpg" width="720" alt="First-run guide"></p>

1. Download, extract and put `MiniDock.exe` anywhere (a non-system drive such as `D:\Apps\MiniDock` is fine), then double-click it
2. The **first-run wizard** explains the essentials and can be skipped; pick one of two presets:

   | Mode | What it applies |
   |---|---|
   | **Dock only** | Frosted material; status bar off; maximize avoidance; frosted context menus; Recycle Bin / Explorer / Launchpad pinned; system taskbar untouched; widgets on the right of the Dock |
   | **Dock + status bar** | Both visible; status bar always on; notifications / clock / battery health / IME / control center / tray enabled right to left |

3. Drag desktop shortcuts, folders or URLs onto the Dock; drag to reorder, hold on another icon to create an app group
4. Right-click the Dock or the tray icon → **Dock settings**; enable the status bar under "Widgets" and add desktop cards under "Desktop cards"
5. Pick **Low resource / Balanced / High** on the Performance page, then fine-tune
6. To replace the taskbar entirely, set it to **hide permanently** on the General page and hold `Ctrl` to peek

<a name="docs"></a>
## 📚 Documentation

**Full documentation: [wang01116.github.io/MiniDock/docs.html](https://wang01116.github.io/MiniDock/docs.html)** (English / 简体中文, single file, searchable)

| I want to… | Read |
|---|---|
| Get going in 5 minutes | [Quick start](https://wang01116.github.io/MiniDock/docs.html#/en/quickstart) |
| Put widgets on the desktop | [Desktop cards](https://wang01116.github.io/MiniDock/docs.html#/en/desktop-cards) |
| Configure screen corners | [Hot corners](https://wang01116.github.io/MiniDock/docs.html#/en/hot-corners) |
| Control media playback | [Media control](https://wang01116.github.io/MiniDock/docs.html#/en/media) |
| Minimize CPU / memory | [Performance](https://wang01116.github.io/MiniDock/docs.html#/en/performance) |
| Learn the context menus and gestures | [Context menus & gestures](https://wang01116.github.io/MiniDock/docs.html#/en/context-menus) |
| Back up / migrate settings | [About (config & backup)](https://wang01116.github.io/MiniDock/docs.html#/en/about) |

## 🍃 Light on resources

- No idle animation timers: nothing repaints while static; animation frames align to the display refresh via `DwmFlush`
- The working set is returned once after start-up and periodically while idle; **~1 MB private memory** at minimum
- Status bar, guardian, mirrored windows and engine bar are only created when enabled
- The Performance page shows memory and system objects live, with a cost label next to every switch

## 🆚 How it compares

| | **MiniDock** | MyDockFinder | BitDock | Windows taskbar |
|---|---|---|---|---|
| Focus | Minimal Dock + status bar + desktop cards | Full macOS conversion | Desktop beautification | Built in |
| Open source | ✅ MIT | ❌ | ❌ | — |
| Size | Single file < 1 MB | See vendor | See vendor | — |
| Runtime | None (pure Win32) | See vendor | See vendor | — |
| Portable | ✅ | See vendor | See vendor | — |
| Per-effect switches | ✅ 20+ and three presets | See vendor | See vendor | N/A |

> This is a positioning-level comparison; third-party details change often — check their docs.

## 🗂 Config & data

- Stored in `%APPDATA%\MiniDock\MiniDock.ini` by default, so re-downloading the exe never loses settings
- **Portable mode**: create a file named `MiniDock.portable` next to the exe and settings move there
- Export / import **everything, one page, Dock styles or the control center**, and change the config location
- The diagnostic log is off by default; when enabled it records runtime events and error codes only — no window titles, paths or typed text

```ini
[SearchEngines]
Count=1
Name0=My engine
Url0=https://example.com/search?q=%s
Browser0=2
```

<a name="build"></a>
## 🔧 Build from source

You need Windows + MinGW-w64 (x86_64 with `gcc` and `windres`).

```bat
:: run inside the source folder (uses ..\_toolchain\mingw64 first, then gcc from PATH)
build.bat
```

The output is `MiniDock.exe` (~640 KB, ~314 KB after UPX). Core files: `minidock.c`, `modules/battery_health`, `modules/temperature`, `res/`.

## 📁 Repository layout

```
MiniDock/
├─ MiniDock-source/        # source (minidock.c, modules/, res/, build.bat)
├─ assets/ico/             # logo and icons
├─ assets/shots/           # screenshots
├─ docs.html               # single-file documentation (zh / en)
├─ index.html              # website (GitHub Pages)
├─ README.md / README_en.md
└─ LICENSE
```

<a name="faq"></a>
## ❓ FAQ

<details>
<summary><b>Do I need the .NET or VC++ runtime?</b></summary>

No. The binary is statically linked and only uses Win32 and GDI+ that ship with Windows.
</details>

<details>
<summary><b>Does it write to the registry or install a service?</b></summary>

No. It only writes a per-user startup entry when "start with Windows" is enabled. No services, no drivers.
</details>

<details>
<summary><b>Why does memory in Task Manager fluctuate?</b></summary>

The working set includes pages shared with the system, and MiniDock returns them periodically. Trust **private memory**. The Performance page also shows GDI / USER / handles to spot leaks.
</details>

<details>
<summary><b>Do desktop cards cost more resources?</b></summary>

Yes. Every card refreshes on its own and frosted glass costs more than solid. Two to four cards in solid mode is a good balance; live numbers are on the Performance page.
</details>

<details>
<summary><b>Hot corners keep firing by accident?</b></summary>

Raise the trigger delay first (400–800 ms) and keep only one or two corners. Corners occupied by the status bar, an auto-hidden Dock or the taskbar already need ~2.3× longer. Nothing fires while a window is maximized or full-screen.
</details>

<details>
<summary><b>Media control shows no cover art or cannot control a player?</b></summary>

Artwork, progress and transport all come from the Windows media session; if the player does not report them, there is nothing to show. Web players often report only a title, and some players only support play / pause.
</details>

<details>
<summary><b>Does memory release cause stutter?</b></summary>

No. It only returns MiniDock's own idle cached pages and only fires while you are idle; it never runs while the launchpad is open. "Release memory now" is there when you want it immediately.
</details>

<details>
<summary><b>A cleaner tool keeps killing it.</b></summary>

Enable "Prevent being closed by cleaner tools" on the General page — it starts a guardian process of about 1 MB.
</details>

More questions: [Issues](https://github.com/wang01116/MiniDock/issues) or [Discussions](https://github.com/wang01116/MiniDock/discussions).

## 🤝 Contributing

- Open an [issue](https://github.com/wang01116/MiniDock/issues) with version, Windows build and steps to reproduce
- Keep `build.bat` working and avoid new third-party dependencies
- Documentation fixes and translations are very welcome as PRs

## 📜 License

[MIT License](LICENSE) © 2026 Wangcy

<div align="center">
<br/>
<sub>If MiniDock is useful to you, a ⭐ Star is appreciated</sub>
<br/><br/>
<a href="https://star-history.com/#wang01116/MiniDock&Date">
  <img src="https://api.star-history.com/svg?repos=wang01116/MiniDock&type=Date" alt="Star History Chart" width="600" />
</a>
</div>
