#include "minidock.c"
static int ReadLayout(RECT *r) {
    APPBARDATA ab = { sizeof ab };
    ab.hWnd = FindWindowW(L"Shell_TrayWnd", NULL);
    if (!SystemParametersInfoW(SPI_GETWORKAREA,0,r,0)) exit(4);
    return ((int)SHAppBarMessage(ABM_GETSTATE,&ab) << 1) | !!IsWindowVisible(ab.hWnd);
}
int main(void) {
    HWND st=FindWindowW(L"Shell_TrayWnd",NULL);
    if (!st || TrayFlyout()) return 3;
    RECT before, current;
    int state=ReadLayout(&before);

    cfg.taskHide=2;
    cfg.taskTop=1;
    cfg.edge=E_BOTTOM;
    cfg.mode=0;
    cfg.reserve=1;
    cfg.hideMaxFixed=1;
    GetMon();
    RECT m=g_mi.rcMonitor;
    RECT anchor={(m.left+m.right)/2-14,m.bottom-68,(m.left+m.right)/2+14,m.bottom-36};
    DWORD t=GetTickCount();
    g_wScr[W_TRAY]=anchor; ShowWidgetPopup(W_TRAY);
    printf("dispatch=%lu ms\n",GetTickCount()-t);
    HWND fl=NULL;
    int changes=0, placed=0;
    for(int i=0;i<360 && g_trayFlyBusy;++i){
        if(!fl && (fl=TrayFlyout())) printf("flyout=%lu ms\n",GetTickCount()-t);
        if(ReadLayout(&current)!=state || !EqualRect(&current,&before)) ++changes;
        RECT r;
        if(fl && !placed && GetWindowRect(fl,&r) && abs(r.bottom-anchor.top+8)<=2) {
            printf("positioned=%lu ms\n",GetTickCount()-t);
            placed=1;
        }
        if(placed && GetTickCount()-t>350) break;
        Sleep(12);
    }
    if(fl && TrayFlyout()==fl) ShowWidgetPopup(W_TRAY);
    for(int i=0;i<100 && g_trayFlyBusy;++i) Sleep(20);
    if (ReadLayout(&current)!=state || !EqualRect(&current,&before)) changes++;
    printf("changes=%d busy=%ld closed=%d reveal=%lu\n", changes,g_trayFlyBusy,!TrayFlyout(),g_tbRevealUntil);
    return !fl || !placed || changes || g_trayFlyBusy || !!TrayFlyout() || g_tbRevealUntil;
}
