#define UNICODE
#define _UNICODE
#define _WIN32_WINNT 0x0601
#define WINVER 0x0601
#define COBJMACROS
#include <windows.h>
#include <stdio.h>

/* Exercise the production reservation code without changing the desktop. */
static MONITORINFO monitor;
static int writes;
static BOOL WINAPI TestSPI(UINT action, UINT param, PVOID data, UINT flags) {
    (void)param; (void)flags;
    if (action != SPI_SETWORKAREA) return FALSE;
    monitor.rcWork = *(RECT *)data;
    writes++;
    return TRUE;
}
static BOOL WINAPI TestMonitorInfo(HMONITOR h, LPMONITORINFO info) {
    (void)h;
    *info = monitor;
    return TRUE;
}
static int hides;
static int WINAPI TestClass(HWND h, LPWSTR buf, int n) {
    lstrcpynW(buf, h == (HWND)1 ? L"Shell_TrayWnd" : L"CabinetWClass", n);
    return lstrlenW(buf);
}
static BOOL WINAPI TestShow(HWND h, int cmd) {
    if (h && cmd == SW_HIDE) hides++;
    return TRUE;
}
#define ShowWindowAsync TestShow
#define GetClassNameW TestClass
#define IsWindowVisible(h) TRUE
#define SystemParametersInfoW TestSPI
#define GetMonitorInfoW TestMonitorInfo
#define MonitorFromRect(r, flags) ((HMONITOR)1)
#include "../MiniDock-source/minidock.c"

#define CHECK(c) do { if (!(c)) { fprintf(stderr, "FAIL: %s\n", #c); return 1; } } while (0)
int main(void) {
    RECT screen = { 0, 0, 1920, 1080 };
    monitor.rcMonitor = monitor.rcWork = screen;
    g_mi = monitor;
    cfg.taskHide = 2;
    cfg.reserve = 1;
    cfg.mode = 0;
    cfg.edge = E_BOTTOM;
    g_taskbarHiddenMode = TRUE;
    M.barH = 60;
    ApplyWorkArea();
    CHECK(writes == 1 && monitor.rcWork.bottom == 1016);

    /* Simulate 60 seconds at 250 ms per tick, even if Explorer resets rcWork. */
    monitor.rcWork = screen;
    g_mi = monitor;
    for (int ms = 0; ms < 60000; ms += 250) ApplyWorkArea();
    CHECK(writes == 1);
    gFsTgt = g_fsKind = 1;
    ApplyWorkArea();
    gFsTgt = g_fsKind = 0;
    ApplyWorkArea();
    CHECK(writes == 1);

    M.barH += 8;
    ApplyWorkArea();
    CHECK(writes == 2 && monitor.rcWork.bottom == 1008);
    cfg.reserve = 0;
    ApplyWorkArea();
    ApplyWorkArea();
    CHECK(writes == 3 && EqualRect(&monitor.rcWork, &screen));
    cfg.reserve = 1;
    ApplyWorkArea();
    monitor.rcWork.bottom = 1040;
    RestoreWorkArea();
    CHECK(writes == 4 && monitor.rcWork.bottom == 1040);
    g_trayShowHook = (HWINEVENTHOOK)1;
    TrayShown(g_trayShowHook, EVENT_OBJECT_SHOW, (HWND)2, OBJID_WINDOW, 0, 0, 0);
    CHECK(hides == 0);
    TrayShown(g_trayShowHook, EVENT_OBJECT_SHOW, (HWND)1, OBJID_WINDOW, 0, 0, 0);
    CHECK(hides == 1);
    g_trayPeek = TRUE;
    TrayShown(g_trayShowHook, EVENT_OBJECT_SHOW, (HWND)1, OBJID_WINDOW, 0, 0, 0);
    CHECK(hides == 1);
    puts("PASS taskbar work area and show events");
    return 0;
}
