/* Real hidden Win32 windows. Simulate focus, executable, cursor and shell
   notification state without taking focus or modifying the desktop. */
#define UNICODE
#define _UNICODE
#define _WIN32_WINNT 0x0601
#define WINVER 0x0601
#define COBJMACROS
#include <windows.h>
#include <stdio.h>
#include <string.h>
static HWND page;
static HWND dock;
static int dockShow = -1;
static BOOL WINAPI RecordShow(HWND h, int cmd) {
    if (h == dock) dockShow = cmd;
    return TRUE;
}
static DWORD ticks = 10000;
static POINT pointer;
static LPCWSTR program = L"chrome.exe";
static HRESULT WINAPI Available(int *state) { *state = 5; return S_OK; }
static FARPROC WINAPI Resolve(HMODULE m, LPCSTR name) {
    if (!IS_INTRESOURCE(name) && !strcmp(name, "SHQueryUserNotificationState"))
        return (FARPROC)Available;
    return GetProcAddress(m, name);
}
static BOOL WINAPI ImageName(HANDLE p, DWORD flags, LPWSTR buf, PDWORD len) {
    lstrcpynW(buf, program, *len);
    *len = lstrlenW(buf);
    return TRUE;
}
static BOOL zoom;
static RECT fakeWork;
static int writes;
static BOOL WINAPI LocalSPI(UINT action, UINT param, PVOID data, UINT flags) {
    if (action == SPI_GETWORKAREA) *(RECT *)data = fakeWork;
    else if (action == SPI_SETWORKAREA) { fakeWork = *(RECT *)data; writes++; }
    else return FALSE;
    return TRUE;
}
#define SystemParametersInfoW LocalSPI
#define IsZoomed(h) ((h) == page ? zoom : IsZoomed(h))
#define GetProcAddress Resolve
#define ShowWindow RecordShow
#define QueryFullProcessImageNameW ImageName
#define GetForegroundWindow() page
#define IsWindowVisible(h) ((h) == page || IsWindowVisible(h))
#define GetCursorPos(p) ((*(p) = pointer), TRUE)
#define GetTickCount() ticks
#include "minidock.c"

#define CHECK(expr) do { if (!(expr)) { fprintf(stderr, "FAIL line %d: %s\n", __LINE__, #expr); return 1; } } while (0)
static void Watch(int count) {
    while (count--) { ticks += 250; FsWatch(); }
}
int main(void) {
    GdiplusStartupInput gi = {1};
    CHECK(!GdiplusStartup(&g_gdipTok, &gi, NULL));
    g_memdc = CreateCompatibleDC(NULL);
    g_ngames = 0;
    gAnimOn = TRUE; /* no frame thread */
    cfg.edge = E_BOTTOM;
    cfg.iconSize = cfg.zoomSize = 48;
    cfg.margin = 8;
    GetMon();
    RECT m = g_mi.rcMonitor;
    int w = m.right - m.left, h = m.bottom - m.top;
    page = CreateWindowW(L"STATIC", L"", WS_POPUP, m.left, m.top, w, h, NULL, NULL, NULL, NULL);
    g_hwnd = dock = CreateWindowW(L"STATIC", L"", WS_POPUP, 0, 0, 1, 1, NULL, NULL, NULL, NULL);
    CHECK(page && g_hwnd && ShellQuns() == 5);
    UpdateGeometry();
    CHECK(FullscreenKind() == 1);
    pointer = (POINT){winX + winW / 2, m.bottom - 1};
    Watch(8); /* pointer left on the edge by the fullscreen button */
    CHECK(gFsTgt && !gFsPeek);
    gFsOff = 1; /* final animation frame */
    RenderFrame();
    CHECK(gFsHidden && dockShow == SW_HIDE);
    pointer.y = m.top + h / 2;
    Watch(1);
    pointer.y = m.bottom - 1;
    Watch(4);
    CHECK(!gFsTgt && gFsPeek && dockShow == SW_SHOWNA);
    pointer.y = m.top + h / 2;
    Watch(6);
    CHECK(gFsTgt && !gFsPeek);
    cfg.fsNoPeek = 1;
    pointer.y = m.bottom - 1;
    Watch(8);
    CHECK(gFsTgt);
    gSummonTick = ticks;
    Watch(1);
    CHECK(!gFsTgt);
    Watch(20);
    CHECK(gFsTgt);
    gFsOff = 1;
    RenderFrame();
    CHECK(gFsHidden && dockShow == SW_HIDE);

    program = L"Code.exe";
    CHECK(FullscreenKind() == 2);
    GameListAdd(g_nogames, &g_nnogames, program);
    CHECK(!FullscreenKind());
    program = L"Other.exe";
    CHECK(FullscreenKind() == 2);
    OffsetRect(&g_mi.rcMonitor, w, 0);
    CHECK(!FullscreenKind());
    g_mi.rcMonitor = m;
    SetWindowLongW(page, GWL_STYLE, WS_OVERLAPPEDWINDOW);
    SetWindowPos(page, NULL, m.left, m.top, w, h, SWP_NOACTIVATE | SWP_NOZORDER | SWP_FRAMECHANGED);
    CHECK(!FullscreenKind());
    SetWindowLongW(page, GWL_STYLE, WS_POPUP);
    SetWindowPos(page, NULL, m.left, m.top, w, h - 48, SWP_NOACTIVATE | SWP_NOZORDER | SWP_FRAMECHANGED);
    Watch(3);
    CHECK(!gFsTgt && !g_fsKind && !gFsHidden && dockShow == SW_SHOWNA);

    /* Reproduce the fixed dock + permanent hide + reserve configuration. */
    cfg.mode = 0;
    cfg.taskHide = 2;
    cfg.taskTop = cfg.ecoMode = cfg.reserve = cfg.hideMaxFixed = 1;
    cfg.fsNoPeek = 0;
    fakeWork = m;
    fakeWork.bottom -= 72;
    SetWindowPos(page, NULL, m.left, m.top, w / 2, h / 2, SWP_NOACTIVATE | SWP_NOZORDER);
    UpdateGeometry();
    CHECK(!ReserveDockSpace() && writes == 1 && EqualRect(&fakeWork, &m));
    zoom = TRUE;
    Watch(3);
    CHECK(g_fsKind == 3 && gFsTgt && !SbFullscreenNow());
    gFsOff = 1;
    RenderFrame();
    CHECK(gFsHidden && dockShow == SW_HIDE);
    g_trayFlyBusy = 1;
    zoom = FALSE;
    for(int i=0;i<12;++i) { Watch(1); ApplyWorkArea(); CHECK(!NeedTaskbarRepair()); }
    CHECK(g_fsKind == 3 && gFsHidden && writes == 1);
    g_trayFlyBusy = 0;
    Watch(3);
    CHECK(!g_fsKind && !gFsHidden && dockShow == SW_SHOWNA);
    SetWindowPos(page, NULL, m.left, m.top, w, h, SWP_NOACTIVATE | SWP_NOZORDER);
    Watch(3);
    CHECK(g_fsKind == 2 && gFsTgt);
    gFsOff = 1;
    RenderFrame();
    CHECK(gFsHidden && dockShow == SW_HIDE && writes == 1);
    cfg.hideMaxFixed = 0;
    CHECK(ReserveDockSpace());
    puts("PASS: fixed mode, maximize, eco, tray focus, restore and stable work area");
    DestroyWindow(page);
    DestroyWindow(g_hwnd);
    FreeSurface();
    DeleteDC(g_memdc);
    GdiplusShutdown(g_gdipTok);
    puts("PASS: fullscreen entry, peek timeout, hotkey, exclusions and exit");
    return 0;
}
