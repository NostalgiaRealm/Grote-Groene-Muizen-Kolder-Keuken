
/* ==== FUN_0045d3c0 @ 0045d3c0 ==== 
 * signature: undefined __stdcall FUN_0045d3c0(undefined4 * param_1, short param_2, short param_3, int param_4)
 * body: 0045d3c0-0045d4e1
 */

void FUN_0045d3c0(undefined4 *param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  int iVar2;
  HPALETTE pHVar3;
  undefined1 *puVar4;
  int iVar5;
  short *psVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    psVar6 = (short *)*param_1;
    iVar2 = FUN_00451a10(psVar6[3]);
    if (iVar2 != 0) {
      sVar1 = *psVar6;
      *(short *)(iVar2 + 8) = sVar1;
      if (param_3 == 0) {
        param_3 = sVar1;
      }
      if (sVar1 == 0x100) {
        iVar5 = (int)param_2;
        param_2 = (0x100 - param_3) - param_2;
        puVar4 = (undefined1 *)(iVar2 + 6 + (0x100 - iVar5) * 4);
        psVar6 = psVar6 + iVar5 * 8 + 8;
        sVar1 = param_3;
        if (0 < param_3) {
          do {
            *puVar4 = (char)((ushort)*psVar6 >> 8);
            sVar1 = sVar1 + -1;
            puVar4[1] = (char)((ushort)psVar6[1] >> 8);
            puVar4[2] = (char)((ushort)psVar6[2] >> 8);
            puVar4[3] = 0;
            puVar4 = puVar4 + -4;
            psVar6 = psVar6 + 8;
          } while (sVar1 != 0);
        }
      }
      else {
        puVar4 = (undefined1 *)(iVar2 + 10 + param_2 * 4);
        psVar6 = psVar6 + param_2 * 8 + 8;
        sVar1 = param_3;
        if (0 < param_3) {
          do {
            *puVar4 = (char)((ushort)*psVar6 >> 8);
            sVar1 = sVar1 + -1;
            puVar4[1] = (char)((ushort)psVar6[1] >> 8);
            puVar4[2] = (char)((ushort)psVar6[2] >> 8);
            puVar4[3] = 0;
            puVar4 = puVar4 + 4;
            psVar6 = psVar6 + 8;
          } while (sVar1 != 0);
        }
      }
      pHVar3 = *(HPALETTE *)(iVar2 + 2);
      if (pHVar3 == (HPALETTE)0x0) {
        pHVar3 = CreatePalette((LOGPALETTE *)(iVar2 + 6));
        *(HPALETTE *)(iVar2 + 2) = pHVar3;
      }
      else if (DAT_005181fc != 0) {
        if (param_4 == 0) {
          SetPaletteEntries(pHVar3,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar2 + 10));
          return;
        }
        AnimatePalette(pHVar3,(int)param_2,(int)param_3,(PALETTEENTRY *)(iVar2 + 10));
        return;
      }
    }
  }
  return;
}


