
/* ==== FUN_00495220 @ 00495220 ==== 
 * signature: undefined __stdcall FUN_00495220(HWND param_1, HDC param_2, int param_3, RECT * param_4, LPRECT param_5, LPCSTR param_6, int param_7)
 * body: 00495220-00495313
 */

void FUN_00495220(HWND param_1,HDC param_2,int param_3,RECT *param_4,LPRECT param_5,LPCSTR param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar3;
  HBRUSH hbr;
  DWORD color;
  HGDIOBJ pvVar2;
  UINT format;
  
  hbr = DAT_005180f0;
  if (param_3 != 0) {
    hbr = DAT_005180ec;
  }
  FillRect(param_2,param_4,hbr);
  bVar1 = (byte)DAT_005145bc;
  if ((bVar1 < 4) && ((bVar3 = (byte)((ushort)DAT_005145bc >> 8), bVar1 != 3 || (bVar3 < 0x95)))) {
    if ((bVar1 < 4) && ((bVar1 != 3 || (bVar3 < 0x95)))) {
      FrameRect(param_2,param_4,DAT_00513844);
    }
    if (param_7 != 0) {
      color = GetSysColor((-(uint)(param_3 == 0) & 10) + 9);
      SetTextColor(param_2,color);
      SetBkMode(param_2,1);
      pvVar2 = FUN_004100e0(param_2,DAT_005180a8);
      if (((byte)DAT_005145bc < 4) &&
         (((byte)DAT_005145bc != 3 || ((byte)((ushort)DAT_005145bc >> 8) < 0x95)))) {
        format = 0x825;
      }
      else {
        format = 0;
      }
      DrawTextA(param_2,param_6,param_7,param_5,format);
      FUN_004100e0(param_2,pvVar2);
      return;
    }
  }
  else {
    DrawCaption(param_1,param_2,param_4,param_3 != 0 | 10);
  }
  return;
}


