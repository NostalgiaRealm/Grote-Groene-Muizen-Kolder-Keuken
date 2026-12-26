
/* ==== FUN_10002290 @ 10002290 ==== 
 * signature: undefined __cdecl FUN_10002290(int param_1)
 * body: 10002290-10002343
 */

void __cdecl FUN_10002290(int param_1)

{
  int iVar1;
  int iVar2;
  BYTE *pBVar3;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  int iVar6;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  iVar6 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  local_404[0].palNumEntries = (WORD)iVar1;
  if (0 < iVar1) {
    pBVar5 = &local_404[0].palPalEntry[0].peFlags;
    pBVar3 = (BYTE *)(param_1 + 0x3e);
    iVar2 = *(int *)(param_1 + 0x34);
    do {
      ((PALETTEENTRY *)(pBVar5 + -3))->peRed = *pBVar3;
      pBVar5[-1] = pBVar3[-2];
      pBVar5[-2] = pBVar3[-1];
      if ((iVar6 < iVar2) || (*(int *)(param_1 + 0x38) <= iVar6)) {
        *pBVar5 = '\0';
      }
      else {
        *pBVar5 = '\x04';
      }
      pBVar5 = pBVar5 + 4;
      pBVar3 = pBVar3 + 4;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  pHVar4 = CreatePalette(local_404);
  *(HPALETTE *)(param_1 + 0x458) = pHVar4;
  if (*(int *)(param_1 + 8) == 5) {
    if (DAT_10018dac != (code *)0x0) {
      (*DAT_10018dac)();
      return;
    }
    (*DAT_100191e4)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                    param_1 + 0x3c);
  }
  return;
}


