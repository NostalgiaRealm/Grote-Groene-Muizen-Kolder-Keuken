
/* ==== FUN_0046c620 @ 0046c620 ==== 
 * signature: undefined4 __stdcall FUN_0046c620(int param_1)
 * body: 0046c620-0046c676
 */

undefined4 FUN_0046c620(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  if (DAT_00510874 + param_1 < DAT_00510870) {
    return CONCAT31((int3)((uint)(DAT_00510874 + param_1) >> 8),1);
  }
  iVar1 = (DAT_00510870 >> 1) + DAT_00510870 + param_1;
  puVar2 = FUN_00412590(DAT_0051086c,iVar1);
  if (puVar2 != (uint *)0x0) {
    DAT_00510870 = iVar1;
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  uVar3 = FUN_004ddfe0(2);
  return uVar3 & 0xffffff00;
}


