
/* ==== FUN_00464040 @ 00464040 ==== 
 * signature: undefined __stdcall FUN_00464040(void)
 * body: 00464040-004640cb
 */

void FUN_00464040(void)

{
  BOOL BVar1;
  UINT UVar2;
  int iVar3;
  UINT format;
  
  format = 0;
  if (DAT_005195c0 == 0) {
    BVar1 = OpenClipboard(DAT_00514408);
    if (BVar1 != 0) {
      *DAT_005145dc = 0;
      DAT_005145dc[1] = 0;
      *(short *)(DAT_005145dc + 2) = *(short *)(DAT_005145dc + 2) + 1;
      *(undefined2 *)((int)DAT_005145dc + 10) = 0;
      do {
        UVar2 = EnumClipboardFormats(format);
        format = UVar2 & 0xffff;
        if ((short)UVar2 == 0) break;
        iVar3 = (*DAT_005180e0)(2,format,DAT_005193e4,0,0,0,0);
      } while (iVar3 == 0);
      DAT_005195c0 = 1;
      CloseClipboard();
      DAT_005195c0 = 0;
    }
  }
  return;
}


