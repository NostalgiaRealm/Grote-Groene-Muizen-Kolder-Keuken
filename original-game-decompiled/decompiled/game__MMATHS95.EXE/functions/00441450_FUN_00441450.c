
/* ==== FUN_00441450 @ 00441450 ==== 
 * signature: undefined4 __stdcall FUN_00441450(int param_1, int param_2, int param_3, int * param_4)
 * body: 00441450-004414a6
 */

undefined4 FUN_00441450(int param_1,int param_2,int param_3,int *param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    *(int *)(param_3 + 0x14) = param_1;
    *(undefined4 *)(param_3 + 0x10) = 0;
    if (param_4 != (int *)0x0) {
      puVar1 = FUN_0041bb70(param_4,param_2);
      *(uint **)(param_3 + 0x10) = puVar1;
      if (puVar1 != (uint *)0x0) {
        FUN_00401390(puVar1);
      }
    }
    uVar2 = FUN_00426100(param_3);
    *(undefined4 *)(DAT_005125f0 + 0x66) = *(undefined4 *)(param_3 + 0x10);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return 0;
}


