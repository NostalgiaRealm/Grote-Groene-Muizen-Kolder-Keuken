
/* ==== FUN_100055f0 @ 100055f0 ==== 
 * signature: LRESULT __stdcall FUN_100055f0(HWND param_1, uint param_2, ushort param_3, LPARAM param_4)
 * body: 100055f0-100055fa
 */

LRESULT FUN_100055f0(HWND param_1,uint param_2,ushort param_3,LPARAM param_4)

{
  POINT Point;
  HWND hWnd;
  LRESULT LVar1;
  int iVar2;
  HWND pHVar3;
  BOOL BVar4;
  tagPOINT tStack_8;
  
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      if (param_3 != 0) {
        SetCapture(DAT_10019600);
        PostMessageA(DAT_10019600,0x8c88,0,0);
      }
      if (DAT_1001722c != 0) {
        DAT_10017784 = 1;
      }
    }
    else if (param_2 == 7) goto switchD_10005652_caseD_201;
  }
  else if (param_2 < 0x8c89) {
    if (param_2 != 0x8c88) {
      switch(param_2) {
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
            tStack_8.x = (LONG)(short)param_4;
            tStack_8.y = (LONG)(short)((uint)param_4 >> 0x10);
            ClientToScreen(param_1,&tStack_8);
            Point.y = tStack_8.y;
            Point.x = tStack_8.x;
            pHVar3 = WindowFromPoint(Point);
            do {
              hWnd = pHVar3;
              if (((DAT_1001722c != 0) || (DAT_10019600 == hWnd)) ||
                 (BVar4 = IsChild(DAT_10019600,hWnd), BVar4 != 0)) {
                if (param_2 == 0x202) {
                  if ((*(byte *)(*(int *)(iVar2 + 4) + 0x90) & 1) != 0) {
                    *(undefined2 *)(*(int *)(iVar2 + 4) + 0x92) = 2;
                    *(undefined2 *)(*(int *)(iVar2 + 4) + 0x94) = 6;
                  }
                }
                else if ((*(byte *)(*(int *)(iVar2 + 4) + 0x90) & 2) != 0) {
                  *(undefined2 *)(*(int *)(iVar2 + 4) + 0x92) = 2;
                  *(undefined2 *)(*(int *)(iVar2 + 4) + 0x94) = 0x15;
                }
                *(LONG *)(*(int *)(iVar2 + 4) + 0x60) = tStack_8.x;
                *(LONG *)(*(int *)(iVar2 + 4) + 100) = tStack_8.y;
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
  LVar1 = CallWindowProcA(DAT_100195f8,param_1,param_2,(uint)param_3,param_4);
  return LVar1;
}


