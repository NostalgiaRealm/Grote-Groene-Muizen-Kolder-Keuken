
/* ==== FUN_004accc0 @ 004accc0 ==== 
 * signature: HPALETTE __stdcall FUN_004accc0(int param_1)
 * body: 004accc0-004acd55
 */

HPALETTE FUN_004accc0(int param_1)

{
  ushort uVar1;
  LOGPALETTE *plpal;
  uint *puVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  HPALETTE pHVar7;
  
  pHVar7 = (HPALETTE)0x0;
  uVar1 = *(ushort *)(param_1 + 6);
  uVar6 = uVar1 + 1;
  puVar2 = (uint *)FUN_0040dd10((uint)uVar6 * 4 + 4);
  if (puVar2 != (uint *)0x0) {
    plpal = (LOGPALETTE *)*puVar2;
    plpal->palVersion = 0x300;
    plpal->palNumEntries = uVar6;
    if (uVar6 != 0) {
      uVar5 = 0;
      do {
        uVar4 = (short)uVar5 + 1;
        iVar3 = uVar1 - uVar5;
        *(undefined1 *)((int)plpal + iVar3 * 4 + 7) = 0;
        *(char *)((int)plpal + iVar3 * 4 + 4) =
             (char)((ushort)*(undefined2 *)(param_1 + 10 + uVar5 * 8) >> 8);
        *(char *)((int)plpal + iVar3 * 4 + 5) =
             (char)((ushort)*(undefined2 *)(param_1 + 0xc + uVar5 * 8) >> 8);
        *(char *)((int)plpal + iVar3 * 4 + 6) =
             (char)((ushort)*(undefined2 *)(param_1 + 0xe + uVar5 * 8) >> 8);
        uVar5 = (uint)uVar4;
      } while (uVar4 < uVar6);
    }
    pHVar7 = CreatePalette(plpal);
    FUN_0040b0f0(puVar2);
  }
  return pHVar7;
}


