
/* ==== FUN_00480d90 @ 00480d90 ==== 
 * signature: undefined __stdcall FUN_00480d90(HDC param_1)
 * body: 00480d90-00480e35
 */

void FUN_00480d90(HDC param_1)

{
  uint uVar1;
  int iVar2;
  UINT cEntries;
  tagPALETTEENTRY *pPalEntries;
  tagPALETTEENTRY local_4;
  
  uVar1 = GetDeviceCaps(param_1,0x26);
  if ((uVar1 & 0x100) != 0) {
    GetSystemPaletteEntries(param_1,0,1,&local_4);
    pPalEntries = &local_4;
    cEntries = 1;
    DAT_0050ebb4 = (uint)local_4.peBlue << 0x10 | (uint)local_4.peGreen << 8 | (uint)local_4.peRed;
    iVar2 = GetDeviceCaps(param_1,0x68);
    GetSystemPaletteEntries(param_1,iVar2 - 1,cEntries,pPalEntries);
    DAT_0050ebbc = (uint)local_4.peBlue << 0x10 | (uint)local_4.peGreen << 8 | (uint)local_4.peRed;
    return;
  }
  DAT_0050ebb4 = 0;
  DAT_0050ebbc = 0xffffff;
  return;
}


