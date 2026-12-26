
/* ==== FUN_0047f400 @ 0047f400 ==== 
 * signature: undefined4 __stdcall FUN_0047f400(undefined4 param_1, int param_2, uint param_3, int param_4)
 * body: 0047f400-0047f653
 */

undefined4 FUN_0047f400(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined3 extraout_var;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  BOOL BVar7;
  HDC hDC;
  undefined4 local_c;
  tagPOINT local_8;
  
  if (DAT_00519438 != 0) {
    FUN_0045f500();
  }
  uVar2 = (ushort)param_3;
  if (((uVar2 == 0) && (param_4 == 0)) && ((short)(param_3 >> 0x10) == -1)) {
    DAT_00518740 = 0xffff;
    return 1;
  }
  bVar1 = FUN_0047df10(uVar2);
  if (((param_3 >> 0x10 & 0x100) != 0) && (CONCAT31(extraout_var,bVar1) != 0)) {
    if (DAT_00518740 == -1) {
      DAT_0051874c = 0;
    }
    DAT_00518740 = (uVar2 >> 8) - 1;
    piVar4 = (int *)FUN_0047dcb0(uVar2);
    if (piVar4 != (int *)0x0) {
      pcVar5 = (code *)FUN_0047d6d0(*piVar4);
      DAT_00518748 = 0;
      if (pcVar5 != (code *)0x0) {
        uVar6 = FUN_0047dd80((uint)piVar4);
        DAT_00518748 = (undefined2)uVar6;
        if ((DAT_00518750 == (HWND)0x0) || (BVar7 = IsWindow(DAT_00518750), BVar7 == 0)) {
          hDC = (HDC)0x0;
          DAT_00518750 = (HWND)0x0;
        }
        else {
          hDC = GetDC(DAT_00518750);
          FUN_0048f770(1,DAT_00518750,hDC,(short *)&DAT_00518738);
        }
        GetCursorPos(&local_8);
        DAT_00514010 = CONCAT22((undefined2)local_8.x,(undefined2)local_8.y);
        local_c = DAT_00514010;
        FUN_0047f3d0(DAT_005193e4,(short *)&local_c);
        uVar2 = GetAsyncKeyState(1);
        if ((DAT_0051874c != 0) ||
           (((uVar2 & 0x8000) != 0 &&
            (uVar3 = FUN_00404f70(local_c,(short *)&DAT_00518738), (char)uVar3 != '\0')))) {
          GetCursorPos(&local_8);
          DAT_00514010 = CONCAT22((undefined2)local_8.x,(undefined2)local_8.y);
          uVar2 = GetAsyncKeyState(1);
          bVar1 = (uVar2 & 0x8000) == 0;
          if (bVar1) {
            DAT_00514014 = DAT_00514014 | 0x80;
          }
          else {
            DAT_00514014 = DAT_00514014 & 0xff7f;
          }
          local_c = DAT_00514010;
          FUN_0047f3d0(DAT_005193e4,(short *)&local_c);
          if ((DAT_0051874c != 0) || (!bVar1)) {
            (*pcVar5)(1,piVar4,&DAT_00518738,local_c,&DAT_0051874c);
            DAT_00518724 = 1;
          }
        }
        if (hDC != (HDC)0x0) {
          FUN_0048f770(0,(HWND)0x0,(HDC)0x0,(short *)&DAT_00518738);
          ReleaseDC(DAT_00518750,hDC);
        }
        return 0;
      }
      DAT_00518748 = 0;
      return 0;
    }
    return 0;
  }
  if (DAT_0051874c != 0) {
    return 0;
  }
  if (param_2 != 0x11f) {
    return 0;
  }
  DAT_00518740 = 0xffff;
  return 0;
}


