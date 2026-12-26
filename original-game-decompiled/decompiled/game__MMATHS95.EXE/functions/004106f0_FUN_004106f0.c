
/* ==== FUN_004106f0 @ 004106f0 ==== 
 * signature: undefined __stdcall FUN_004106f0(int * param_1)
 * body: 004106f0-004107b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004106f0(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_005108fc == 0) {
    iVar2 = DAT_00510874;
    sVar3 = DAT_0051087c;
    if (0 < DAT_0051087c) {
      do {
        iVar2 = iVar2 + -8;
        pbVar1 = (byte *)(*DAT_0051086c + iVar2);
        if ((1 << (*pbVar1 & 0x1f) & 0x262U) != 0) {
          FUN_0040eb40(*(int *)pbVar1,*(uint **)(pbVar1 + 4));
        }
        sVar3 = sVar3 + -1;
      } while (sVar3 != 0);
    }
    DAT_00510874 = iVar2;
    if ((_DAT_0051087c & 0x80000000) != 0) {
      if (param_1 != (int *)0x0) {
        DAT_00510878 = *param_1;
        _DAT_0051087c = param_1[1];
        return;
      }
      DAT_00510878 = 2;
      _DAT_0051087c = 0;
      return;
    }
    if (param_1 != (int *)0x0) {
      FUN_0040eb40(DAT_00510930,DAT_00510934);
      DAT_00510930 = *param_1;
      DAT_00510934 = (uint *)param_1[1];
    }
    FUN_0040e3a0();
  }
  return;
}


