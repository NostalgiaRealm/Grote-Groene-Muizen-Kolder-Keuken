
/* ==== FUN_1230_014a @ 1230:014a ==== 
 * signature: undefined __cdecl16far FUN_1230_014a(void)
 * body: 1230:014a-1230:01c6
 */

void __cdecl16far FUN_1230_014a(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int local_4;
  
  DAT_1610_0182 = DAT_1610_2d14;
  DAT_1610_0184 = 0;
  DAT_1610_0186 = 0;
  local_4 = ((int *)DAT_1610_28fc)[1];
  iVar2 = *DAT_1610_28fc;
  if (local_4 != 0 || *DAT_1610_28fc != 0) {
    do {
      uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) >> 0x10);
      iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82);
      piVar4 = (int *)((2 - (uint)((*(byte *)(iVar3 + 0x13) & 2) == 0)) * 2 + 0x182);
      if (*piVar4 == 0) {
        *piVar4 = *(int *)(iVar3 + 0x10);
      }
      if ((DAT_1610_0184 != 0) && (DAT_1610_0186 != 0)) {
        return;
      }
      piVar1 = (int *)(iVar2 + 0x90);
      local_4 = *(int *)(iVar2 + 0x92);
      iVar2 = *piVar1;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return;
}


