
/* ==== FUN_00454c70 @ 00454c70 ==== 
 * signature: undefined __stdcall FUN_00454c70(HDC param_1, HDC param_2, int param_3)
 * body: 00454c70-00454d88
 */

void FUN_00454c70(HDC param_1,HDC param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HBRUSH h;
  HGDIOBJ pvVar3;
  UINT align;
  tagPOINT local_14;
  LOGBRUSH local_c;
  
  FUN_00401c80(DAT_00512fec);
  iVar1 = GetBkMode(param_1);
  SetBkMode(param_2,iVar1);
  iVar1 = GetROP2(param_1);
  SetROP2(param_2,iVar1);
  CVar2 = GetBkColor(param_1);
  SetBkColor(param_2,CVar2);
  CVar2 = GetTextColor(param_1);
  SetTextColor(param_2,CVar2);
  iVar1 = GetStretchBltMode(param_1);
  SetStretchBltMode(param_2,iVar1);
  h = DAT_00513848;
  if (((DAT_005193c8 == 0) && (h = FUN_004100e0(param_1,DAT_00513848), param_3 != 0)) &&
     (iVar1 = GetObjectA(h,0xc,&local_c), iVar1 != 0)) {
    SelectObject(param_1,h);
    h = CreateBrushIndirect(&local_c);
  }
  FUN_004100e0(param_2,h);
  pvVar3 = GetStockObject(7);
  pvVar3 = FUN_004100e0(param_1,pvVar3);
  FUN_004100e0(param_2,pvVar3);
  GetCurrentPositionEx(param_1,&local_14);
  MoveToEx(param_2,local_14.x,local_14.y,(LPPOINT)0x0);
  pvVar3 = GetStockObject(0xd);
  pvVar3 = FUN_004100e0(param_1,pvVar3);
  FUN_004100e0(param_2,pvVar3);
  align = GetTextAlign(param_1);
  SetTextAlign(param_2,align);
  return;
}


