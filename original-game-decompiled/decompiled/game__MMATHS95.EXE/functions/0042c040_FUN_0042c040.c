
/* ==== FUN_0042c040 @ 0042c040 ==== 
 * signature: undefined4 __stdcall FUN_0042c040(int param_1, int * param_2)
 * body: 0042c040-0042c101
 */

undefined4 FUN_0042c040(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(*param_2 + 0x18) == -1) {
    *(bool *)(param_1 + 0x28) = (undefined4 *)*(int *)((int)DAT_005125f0 + 0x66) == DAT_005125b4;
    uVar1 = FUN_0042f040(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x1c) = DAT_005125f0;
    DAT_005125f0 = &DAT_005126e0;
    *(int *)(param_1 + 0x24) = DAT_00512ac6;
    DAT_00512ac6 = *(int *)(DAT_005125f0 + 0x76);
    *(undefined4 **)(param_1 + 0x20) = DAT_005125b4;
    DAT_005125b4 = *(undefined4 **)(DAT_005125f0 + 0x66);
    DAT_005125d4 = *DAT_005125b4;
    DAT_00512ab2 = *(undefined4 *)(DAT_00512ac6 + 0x10);
    DAT_00512ab6 = *(undefined4 *)(DAT_00512ac6 + 0x14);
    *(int *)(*param_2 + 0x28) = *(int *)(*param_2 + 0x28) + 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = FUN_00499680(param_1,(uint *)param_2);
  return uVar2;
}


