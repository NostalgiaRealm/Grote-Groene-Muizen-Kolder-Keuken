
/* ==== FUN_1138_005a @ 1138:005a ==== 
 * signature: undefined __stdcall16far FUN_1138_005a(void)
 * body: 1138:005a-1138:00be
 */

void __stdcall16far FUN_1138_005a(int param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  
  if (param_2 != 0 || param_1 != 0) {
    if (param_1 == 0) {
      iVar4 = GLOBALHANDLE();
      if (iVar4 != 0) {
        uVar5 = GLOBALSIZE((uint *)&UINT_1610_1740,iVar4,param_2);
        puVar1 = (uint *)&DAT_1610_04d0;
        uVar3 = *puVar1;
        *puVar1 = *puVar1 - (uint)uVar5;
        piVar2 = (int *)((int)(undefined4 *)&DAT_1610_04d0 + 2);
        *piVar2 = (*piVar2 - (int)((ulong)uVar5 >> 0x10)) - (uint)(uVar3 < (uint)uVar5);
        GLOBALUNLOCK((uint *)&UINT_1610_1740,iVar4);
        FUN_10c0_079a(iVar4);
      }
    }
    else {
      uVar5 = FUN_1600_0562(param_1,param_2);
      puVar1 = (uint *)&DAT_1610_04d0;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (uint)uVar5;
      piVar2 = (int *)((int)(undefined4 *)&DAT_1610_04d0 + 2);
      *piVar2 = (*piVar2 - (int)((ulong)uVar5 >> 0x10)) - (uint)(uVar3 < (uint)uVar5);
      FUN_1130_0468(param_1,param_2);
    }
  }
  return;
}


