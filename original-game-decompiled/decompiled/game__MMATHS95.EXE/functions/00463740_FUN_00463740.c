
/* ==== FUN_00463740 @ 00463740 ==== 
 * signature: undefined __stdcall FUN_00463740(void)
 * body: 00463740-004637c4
 */

void FUN_00463740(void)

{
  short sVar1;
  DWORD DVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 0;
  do {
    uVar5 = uVar4 + 1;
    DVar2 = GetSysColor((&DAT_00516cc0)[(short)uVar4]);
    (&DAT_00513160)[(short)uVar4] = DVar2;
    uVar4 = uVar5;
  } while (uVar5 < 0x19);
  GetSystemPaletteEntries(DAT_005193e4,0,10,(LPPALETTEENTRY)&DAT_00513110);
  GetSystemPaletteEntries(DAT_005193e4,0xf6,10,(LPPALETTEENTRY)&DAT_00513138);
  sVar1 = 1;
  do {
    iVar3 = (int)sVar1;
    sVar1 = sVar1 + 1;
    *(undefined1 *)((int)&DAT_00513110 + iVar3 * 4 + 3) = 4;
  } while (sVar1 < 0x13);
  DAT_00519348 = 0;
  return;
}


