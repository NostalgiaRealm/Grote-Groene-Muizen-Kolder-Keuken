
/* ==== FUN_00452f10 @ 00452f10 ==== 
 * signature: undefined4 __stdcall FUN_00452f10(HCURSOR param_1)
 * body: 00452f10-004530c2
 */

undefined4 FUN_00452f10(HCURSOR param_1)

{
  bool bVar1;
  POINT Point;
  POINT pt;
  HWND pHVar2;
  int iVar3;
  BOOL BVar4;
  ushort uVar5;
  HWND local_20;
  int local_1c;
  tagPOINT local_18;
  tagRECT local_10;
  
  if (param_1 == (HCURSOR)0x0) {
    return 0;
  }
  if ((DAT_00518314 == param_1) && (DAT_00518318 != 0)) {
    return 1;
  }
  local_18.x = (LONG)DAT_00514010._2_2_;
  local_18.y = (LONG)(short)DAT_00514010;
  Point.y = local_18.y;
  Point.x = local_18.x;
  local_20 = WindowFromPoint(Point);
  pHVar2 = GetParent(local_20);
  iVar3 = FUN_00452df0(local_20,pHVar2,&local_20,&local_1c);
  if (local_1c != 0) {
    ScreenToClient(local_20,&local_18);
    GetClientRect(local_20,&local_10);
    pt.y = local_18.y;
    pt.x = local_18.x;
    BVar4 = PtInRect(&local_10,pt);
    if ((BVar4 != 0) || (bVar1 = false, DAT_0051836c != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      bVar1 = true;
      if (((((iVar3 != 0) && ((*(byte *)(**(int **)(iVar3 + 0x82) + 0x15) & 0x10) != 0)) &&
           (local_10.right - DAT_00518288 < local_18.x)) &&
          ((local_10.bottom - DAT_0051828c < local_18.y && (local_18.x <= local_10.right)))) &&
         (local_18.y <= local_10.bottom)) {
        bVar1 = false;
      }
      if (bVar1) {
        SetCursor(param_1);
        if ((DAT_00518314 != (HCURSOR)0x0) && (DAT_00518314 != param_1)) {
          iVar3 = FUN_004715a0((int)DAT_00518314);
          if (iVar3 == 0) {
            DestroyCursor(DAT_00518314);
          }
        }
        DAT_00518318 = 1;
        DAT_00518314 = param_1;
      }
    }
  }
  uVar5 = 0;
  do {
    local_20 = (HWND)(&DAT_00518320)[uVar5];
    if (local_20 != (HWND)0x0) {
      SetClassLongA(local_20,-0xc,(LONG)param_1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  return 1;
}


