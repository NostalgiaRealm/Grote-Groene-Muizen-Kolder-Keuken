
/* ==== FUN_100055fb @ 100055fb ==== 
 * signature: LRESULT __stdcall FUN_100055fb(undefined4 param_1, undefined4 param_2, HWND param_3, UINT param_4, ushort param_5, LPARAM param_6)
 * body: 100055fb-100057e3
 */

LRESULT FUN_100055fb(undefined4 param_1,undefined4 param_2,HWND param_3,UINT param_4,ushort param_5,
                    LPARAM param_6)

{
  POINT Point;
  HWND hWnd;
  uint in_EAX;
  LRESULT LVar1;
  int iVar2;
  HWND pHVar3;
  BOOL BVar4;
  int iVar5;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_ZF) {
      if (param_5 != 0) {
        SetCapture(DAT_10019600);
        PostMessageA(DAT_10019600,0x8c88,0,0);
      }
      if (DAT_1001722c != 0) {
        DAT_10017784 = 1;
      }
    }
    else if (in_EAX == 7) goto switchD_10005652_caseD_201;
  }
  else if (in_EAX < 0x8c89) {
    if (in_EAX != 0x8c88) {
      switch(in_EAX) {
      case 0x201:
      case 0x204:
        break;
      case 0x202:
      case 0x205:
        if (DAT_10017784 == 0) {
          pHVar3 = DAT_100191e8;
          if (DAT_1001722c != 0) {
            pHVar3 = DAT_10017234;
          }
          iVar2 = FUN_10003d40((int)pHVar3);
          if (iVar2 != 0) {
            iVar5 = (int)(short)((uint)param_6 >> 0x10);
            ClientToScreen(param_3,(LPPOINT)&stack0x00000000);
            Point.y = iVar5;
            Point.x = (int)(short)param_6;
            pHVar3 = WindowFromPoint(Point);
            do {
              hWnd = pHVar3;
              if (((DAT_1001722c != 0) || (DAT_10019600 == hWnd)) ||
                 (BVar4 = IsChild(DAT_10019600,hWnd), BVar4 != 0)) {
                if (param_4 == 0x202) {
                  if ((*(byte *)(*(int *)(iVar2 + 4) + 0x90) & 1) != 0) {
                    *(undefined2 *)(*(int *)(iVar2 + 4) + 0x92) = 2;
                    *(undefined2 *)(*(int *)(iVar2 + 4) + 0x94) = 6;
                  }
                }
                else if ((*(byte *)(*(int *)(iVar2 + 4) + 0x90) & 2) != 0) {
                  *(undefined2 *)(*(int *)(iVar2 + 4) + 0x92) = 2;
                  *(undefined2 *)(*(int *)(iVar2 + 4) + 0x94) = 0x15;
                }
                *(int *)(*(int *)(iVar2 + 4) + 0x60) = (int)(short)param_6;
                *(int *)(*(int *)(iVar2 + 4) + 100) = iVar5;
                goto switchD_10005652_caseD_201;
              }
              pHVar3 = GetParent(hWnd);
            } while ((pHVar3 != (HWND)0x0) || (pHVar3 = GetWindow(hWnd,4), pHVar3 != (HWND)0x0));
            goto switchD_10005652_caseD_203;
          }
        }
        break;
      default:
        goto switchD_10005652_caseD_203;
      }
    }
switchD_10005652_caseD_201:
    SetCapture(DAT_10019600);
    SetFocus(DAT_100191e8);
    return 0;
  }
switchD_10005652_caseD_203:
  LVar1 = CallWindowProcA(DAT_100195f8,param_3,param_4,(uint)param_5,param_6);
  return LVar1;
}


