
/* ==== FUN_0047f7e0 @ 0047f7e0 ==== 
 * signature: undefined __stdcall FUN_0047f7e0(int * param_1, short param_2, short param_3, HDC param_4, RECT * param_5, int param_6, int param_7, uint param_8)
 * body: 0047f7e0-0047fb13
 */

void FUN_0047f7e0(int *param_1,short param_2,short param_3,HDC param_4,RECT *param_5,int param_6,
                 int param_7,uint param_8)

{
  COLORREF color;
  undefined4 *extraout_EAX;
  undefined4 *extraout_EAX_00;
  int iVar1;
  int c;
  HDC hdc;
  ushort local_230;
  ushort uStack_22e;
  COLORREF local_22c;
  HBRUSH local_228;
  COLORREF local_224;
  short local_220;
  short local_21e;
  short local_21c;
  short local_21a;
  tagSIZE local_218;
  uint local_210;
  int local_20c;
  int local_208;
  int local_204;
  CHAR local_200;
  CHAR local_1ff [255];
  byte local_100 [256];
  
  if ((param_8 & 1) == 0) {
    local_228 = CreateSolidBrush(DAT_0050e9d0);
    local_224 = SetBkColor(param_4,DAT_0050e9d0);
    color = DAT_0050e8b4;
    if ((param_8 & 2) != 0) {
      color = DAT_0050e988;
    }
  }
  else {
    local_228 = CreateSolidBrush(DAT_0050e98c);
    local_224 = SetBkColor(param_4,DAT_0050e98c);
    color = DAT_0050e900;
    if ((param_8 & 2) != 0) {
      color = DAT_0050e988;
    }
  }
  local_22c = SetTextColor(param_4,color);
  FillRect(param_4,param_5,local_228);
  FUN_0047eb20(param_1,param_2,&uStack_22e);
  if (uStack_22e != 0) {
    local_210 = param_5->left;
    local_208 = local_210 + param_6;
    local_20c = ((param_5->bottom - param_5->top) - param_7) / 2 + param_5->top;
    local_204 = local_20c + param_7;
    FUN_00494d50(param_4,DAT_005196a4,(int *)&local_210,0,1,0xcc0020);
  }
  local_21e = (short)param_5->left + (short)param_6 + 4;
  local_220 = (short)param_5->top + 1;
  FUN_0047eaf0(param_1,param_2,&local_230);
  if (local_230 == 0x1e) {
    local_21a = local_21e + 0x10;
    local_21c = local_220 + 0x10;
    hdc = (HDC)FUN_0041b880(0x5349434e,param_3 + 0x100);
    if (extraout_EAX != (undefined4 *)0x0) {
      FUN_0047f760(hdc,&local_220,extraout_EAX);
    }
  }
  else {
    if (local_230 == 0x1d) {
      local_21a = local_21e + 0x10;
      local_21c = local_220 + 0x10;
    }
    else {
      local_21a = local_21e + 0x20;
      local_21c = local_220 + 0x20;
    }
    hdc = (HDC)FUN_0041b880(0x49434f4e,param_3 + 0x100);
    if (extraout_EAX_00 != (undefined4 *)0x0) {
      FUN_0047f6e0(hdc,&local_220,extraout_EAX_00);
    }
  }
  FUN_0047eaa0(param_1,param_2,local_100);
  FUN_00435760(local_100,&local_200);
  iVar1 = lstrlenA(&local_200);
  local_210 = CONCAT22(local_210._2_2_,(short)iVar1);
  GetTextExtentPointA(hdc,s_ABCjpq_00518778,6,&local_218);
  SetTextAlign(hdc,0);
  iVar1 = (int)local_220 + (((int)local_21c - (int)local_220) - local_218.cy) / 2;
  TextOutA(hdc,local_21a + 6,iVar1,&local_200,(int)(short)local_210);
  if (((local_230 != 0) && (local_230 != 0x1d)) && (local_230 != 0x1e)) {
    FUN_0047eb50(param_1,param_2,(byte *)&local_210);
    local_200 = '\0';
    FUN_0047d970(&local_200,(byte)_local_230,(uint)((local_210 & 0x80) != 0));
    SetTextAlign(hdc,2);
    c = lstrlenA(local_1ff);
    TextOutA(hdc,param_5->right - param_6,iVar1,local_1ff,c);
  }
  SetBkColor(hdc,local_224);
  SetTextColor(hdc,local_22c);
  DeleteObject(local_228);
  return;
}


