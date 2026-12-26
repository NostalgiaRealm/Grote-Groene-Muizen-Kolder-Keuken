
/* ==== _SmackBufferCopyPalette@12 @ 10002e10 ==== 
 * signature: undefined __stdcall _SmackBufferCopyPalette@12(int param_1, int param_2, short param_3)
 * body: 10002e10-10002f03
 */

void _SmackBufferCopyPalette_12(int param_1,int param_2,short param_3)

{
  UINT UVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *local_8;
  
                    /* 0x2e10  11  _SmackBufferCopyPalette@12 */
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      local_8 = *(byte **)(param_1 + 0x448);
      if (*(int *)(param_2 + 0x458) == 0) {
        FUN_10002290(param_2);
      }
      iVar2 = 0;
      pbVar4 = (byte *)(param_1 + 0x3d);
      do {
        iVar2 = iVar2 + 1;
        UVar1 = GetNearestPaletteIndex
                          (*(HPALETTE *)(param_2 + 0x458),
                           (uint)pbVar4[-1] << 0x10 | (uint)*pbVar4 << 8 | (uint)pbVar4[1]);
        *(char *)(param_1 + 0x3b + iVar2) = (char)UVar1;
        pbVar4 = pbVar4 + 4;
      } while (iVar2 < 0x100);
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          iVar2 = iVar2 + 1;
          FUN_1000a1b0(local_8,*(int *)(param_1 + 0x10),param_1 + 0x3c);
          local_8 = local_8 + *(int *)(param_1 + 0x18);
        } while (iVar2 < *(int *)(param_1 + 0x14));
      }
    }
    puVar3 = (undefined4 *)(param_2 + 0x3c);
    puVar5 = (undefined4 *)(param_1 + 0x3c);
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      *(undefined4 *)(param_1 + 0x458) = 0;
    }
  }
  return;
}


