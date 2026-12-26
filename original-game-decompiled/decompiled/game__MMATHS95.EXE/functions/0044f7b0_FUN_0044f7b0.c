
/* ==== FUN_0044f7b0 @ 0044f7b0 ==== 
 * signature: undefined __stdcall FUN_0044f7b0(undefined * param_1)
 * body: 0044f7b0-0044f898
 */

void FUN_0044f7b0(undefined *param_1)

{
  uint uVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  
  if (param_1 != DAT_00512fec) {
    FUN_00401750(param_1);
  }
  DAT_00512fec = (undefined *)0x0;
  uVar4 = (uint)*(ushort *)(param_1 + 0x5a);
  if (uVar4 != 0xffffffff) {
    FUN_0044cd00(DAT_005193e0,DAT_005193e4);
    if (((((*DAT_005193e0 & 4) != 0) && (DAT_005193e4 != DAT_0051887c)) &&
        (DAT_005193e4 != DAT_00518908)) && (*(HDC *)(*(int *)*DAT_005145d0 + 0x3a) != DAT_005193e4))
    {
      DeleteDC(DAT_005193e4);
      DAT_005193e4 = (HDC)0x0;
    }
    if (uVar4 != 0xffffffff) {
      uVar1 = (&DAT_00512ff0)[uVar4];
      if (uVar1 != 0) {
        FUN_0040dd20(uVar1);
        DAT_005193e0 = (ushort *)0x0;
        (&DAT_00512ff0)[uVar4] = 0;
      }
    }
  }
  uVar4 = 0;
  bVar2 = false;
  do {
    if (bVar2) {
      return;
    }
    if (((&DAT_00512ff0)[uVar4] != 0) && (*(int *)((&DAT_00512ff0)[uVar4] + 2) != 0)) {
      bVar2 = true;
    }
    uVar3 = (short)uVar4 + 1;
    uVar4 = (uint)uVar3;
  } while (uVar3 < 0x40);
  if (!bVar2) {
    FUN_0045e240();
  }
  return;
}


