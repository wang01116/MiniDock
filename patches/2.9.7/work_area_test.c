/* Build with -I pointing at the patched 2.9.7 release directory. */
#define UNICODE
#define _UNICODE
#define _WIN32_WINNT 0x0601
#define WINVER 0x0601
#define COBJMACROS
#include <windows.h>
#include <assert.h>
#include <stdio.h>

static RECT screen = {0, 0, 1920, 1080}, work;
static int writes, hides;
static BOOL dragging, visible;
static void ApplyWorkArea(void);

static BOOL WINAPI FakeSPI(UINT action, UINT param, PVOID data, UINT flags) {
    if (action == SPI_GETWORKAREA) *(RECT *)data = work;
    else if (action == SPI_SETWORKAREA) {
        ++writes;
        if (flags & SPIF_SENDCHANGE) ApplyWorkArea(); /* synchronous re-entry */
        work = *(RECT *)data;
    } else return FALSE;
    return TRUE;
}
static BOOL WINAPI FakeMonitor(HMONITOR h, LPMONITORINFO mi) {
    mi->rcMonitor = screen;
    mi->rcWork = work;
    mi->dwFlags = MONITORINFOF_PRIMARY;
    return TRUE;
}
static BOOL WINAPI FakeGUI(DWORD tid, PGUITHREADINFO gi) {
    gi->flags = dragging ? GUI_INMOVESIZE : 0;
    return TRUE;
}
static BOOL WINAPI FakeShow(HWND h, int cmd) {
    if (cmd == SW_HIDE) ++hides;
    visible = cmd != SW_HIDE;
    return TRUE;
}
static HWND WINAPI FakeFind(LPCWSTR cls, LPCWSTR title) {
    return cls && !lstrcmpW(cls, L"Shell_TrayWnd") ? (HWND)1 : NULL;
}
#define SystemParametersInfoW FakeSPI
#define GetMonitorInfoW FakeMonitor
#define GetGUIThreadInfo FakeGUI
#define FindWindowW FakeFind
#define ShowWindowAsync FakeShow
#define IsWindowVisible(h) visible
#include "minidock.c"

int main(void) {
    work = screen;
    FakeMonitor(NULL, &g_mi);
    cfg.taskHide = 2;
    cfg.reserve = cfg.statusBar = cfg.sbMaxAvoid = 1;
    cfg.sbHeight = 28;
    cfg.edge = E_BOTTOM;
    M.barH = 60;
    ApplyWorkArea();
    assert(writes == 1 && work.top == 28 && work.bottom == 1012);

    for (int ms = 0; ms < 60000; ms += 250) {
        ApplyWorkArea();
        if (!(ms % 3500)) assert(!NeedTaskbarRepair());
    }
    assert(writes == 1);
    for (int kind = 1; kind <= 2; ++kind) {
        g_fsKind = StableFullscreenKind(kind);
        gFsTgt = 1;
        ApplyWorkArea();
        g_tbRevealUntil = 1;
        for (int i = 0; i < 8; ++i) assert(StableFullscreenKind(0) == kind);
        g_tbRevealUntil = 0;
        assert(StableFullscreenKind(0) == kind);
        g_fsKind = StableFullscreenKind(0);
        assert(!g_fsKind);
        gFsTgt = 0;
        ApplyWorkArea();
        assert(writes == 1);
    }

    /* External resets must not cause an unbounded broadcast loop. */
    int repairs = 0;
    for (int i = 0; i < 20; ++i) {
        work = screen;
        ApplyWorkArea();
        if (NeedTaskbarRepair()) {
            ++repairs;
            ApplyWorkArea(); /* model the geometry pass after changing shell state */
        }
    }
    assert(repairs == 1 && g_taskForceAuto && writes == 2);
    dragging = TRUE;
    M.barH += 10;
    ApplyWorkArea();
    assert(writes == 2);
    dragging = FALSE;
    assert(!NeedTaskbarRepair());
    assert(writes == 3 && work.bottom == 1002);
    cfg.reserve = 0;
    ApplyWorkArea();
    assert(writes == 4 && work.bottom == 1080 && work.top == 28);
    cfg.statusBar = 0;
    ApplyWorkArea();
    assert(writes == 5 && EqualRect(&work, &screen));
    cfg.reserve = 1;
    ApplyWorkArea();
    assert(writes == 6 && work.bottom == 1002);
    cfg.taskHide = 0;
    ApplyWorkArea();
    assert(writes == 7 && EqualRect(&work, &screen));
    cfg.taskHide = 2;
    g_mi.dwFlags = 0;
    ApplyWorkArea();
    assert(writes == 7);

    visible = g_trayShown = TRUE;
    g_scanHook = (HWINEVENTHOOK)1;
    g_tbRevealUntil = 1;
    SyncHiddenTaskbar();
    assert(!hides);
    g_tbRevealUntil = 0;
    SyncHiddenTaskbar();
    SyncHiddenTaskbar();
    assert(hides == 1);
    puts("PASS: idle, fullscreen, tray reveal, bounded repair, drag and shared work area");
    return 0;
}
