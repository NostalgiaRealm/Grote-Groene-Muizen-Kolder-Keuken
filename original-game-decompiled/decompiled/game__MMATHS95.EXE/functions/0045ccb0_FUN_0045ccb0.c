
/* ==== FUN_0045ccb0 @ 0045ccb0 ==== 
 * signature: undefined __stdcall FUN_0045ccb0(short * param_1)
 * body: 0045ccb0-0045cdc6
 */

void FUN_0045ccb0(short *param_1)

{
  int iVar1;
  short sVar2;
  
  if ((*param_1 != 4) || ((*DAT_005145c8 & 0x10) != 0)) {
    if (0x1f < DAT_0050e3b0) {
      sVar2 = 8;
      do {
        FUN_0044e4c0(*(int **)(DAT_005145c4 + 2));
        sVar2 = sVar2 + -1;
      } while (sVar2 != 0);
      FUN_00481620(1);
    }
    sVar2 = 0;
    while ((&DAT_0050e3bc)[sVar2 * 0xb] != -1) {
      sVar2 = sVar2 + 1;
      if (0x1f < sVar2) {
        return;
      }
    }
    if (*(int *)(DAT_005145c4 + 2) == 0) {
      iVar1 = sVar2 * 0x16 + 0x50e3b8;
      *(int *)(DAT_005145c4 + 2) = iVar1;
      *(int *)(DAT_005145c4 + 6) = iVar1;
    }
    else {
      iVar1 = sVar2 * 0x16 + 0x50e3b8;
      **(int **)(DAT_005145c4 + 6) = iVar1;
      *(int *)(DAT_005145c4 + 6) = iVar1;
    }
    iVar1 = sVar2 * 0x16;
    (&DAT_0050e3bc)[sVar2 * 0xb] = 1;
    *(undefined4 *)(iVar1 + 0x50e3b8) = 0;
    *(undefined4 *)(iVar1 + 0x50e3be) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x50e3c2) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(iVar1 + 0x50e3c6) = *(undefined4 *)(param_1 + 4);
    DAT_0050e3b0 = DAT_0050e3b0 + 1;
    *(undefined4 *)(iVar1 + 0x50e3ca) = *(undefined4 *)(param_1 + 6);
    DAT_0051401e = DAT_0051401e |
                   (ushort)*(undefined4 *)(&DAT_00516ae8 + (uint)*(ushort *)(iVar1 + 0x50e3be) * 4);
  }
  return;
}


