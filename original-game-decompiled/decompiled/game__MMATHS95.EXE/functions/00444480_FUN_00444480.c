
/* ==== FUN_00444480 @ 00444480 ==== 
 * signature: undefined __stdcall FUN_00444480(void)
 * body: 00444480-004444d3
 */

void FUN_00444480(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar3 = (uint)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar3 = (uint)CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar2 + 2;
  }
  DAT_005108dc = DAT_005108dc + (uVar3 - ((DAT_005108f6 & 0x40) == 0)) + -2;
  return;
}


