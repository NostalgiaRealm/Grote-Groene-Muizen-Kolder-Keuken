
/* ==== FUN_00410870 @ 00410870 ==== 
 * signature: UINT __stdcall FUN_00410870(int param_1)
 * body: 00410870-00410948
 */

UINT FUN_00410870(int param_1)

{
  uint uVar1;
  UINT UVar2;
  
  if ((DAT_0051895c == (HPALETTE)0x0) || (DAT_00519360 != 0)) {
    return 0;
  }
  if ((DAT_005193e4 == DAT_00518878) &&
     (uVar1 = GetDeviceCaps(DAT_005193e4,0x26), (uVar1 & 0x100) == 0)) {
    return 0;
  }
  if ((DAT_00513788 == 8) && (DAT_00519348 != 0)) {
    FUN_00463740();
  }
  if (((param_1 != 0) && (DAT_0051824c != 0)) && (DAT_00518204 == 0)) {
    UnrealizeObject(DAT_0051895c);
  }
  DAT_00519360 = 1;
  SelectPalette(DAT_005193e4,DAT_0051895c,(uint)(param_1 == 0));
  UVar2 = FUN_004107c0(DAT_005193e4,DAT_0051895c);
  DAT_00519360 = 0;
  return UVar2;
}


