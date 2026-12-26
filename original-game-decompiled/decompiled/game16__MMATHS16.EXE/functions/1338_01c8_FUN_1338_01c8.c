
/* ==== FUN_1338_01c8 @ 1338:01c8 ==== 
 * signature: undefined __stdcall16far FUN_1338_01c8(void)
 * body: 1338:01c8-1338:0232;1338:0234-1338:0247
 */

uint __stdcall16far FUN_1338_01c8(undefined4 param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  uint local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  local_8 = 0xffff;
  DAT_1610_2692 = *(int *)((int)param_1 + 0x56);
  lVar1 = *(long *)((int)param_1 + 0x5a);
  if ((DAT_1610_2692 != 0) && (DAT_1610_05c2 != 0)) {
    iVar7 = DAT_1610_05c2;
    piVar6 = (int *)GLOBALLOCK();
    uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
    piVar4 = (int *)piVar6;
    if (piVar6 != (int *)0x0) {
      uVar3 = 0;
      uVar2 = local_8;
      if (DAT_1610_05c4 != 0) {
        do {
          if ((*piVar4 == DAT_1610_2692) && (uVar2 = uVar3, *(long *)(piVar4 + 1) == lVar1)) break;
          piVar4 = piVar4 + 3;
          uVar3 = uVar3 + 1;
          uVar2 = local_8;
        } while (uVar3 < DAT_1610_05c4);
      }
      local_8 = uVar2;
      GLOBALUNLOCK((uint *)&UINT_1610_1740,DAT_1610_05c2,iVar7);
    }
  }
  return local_8;
}


