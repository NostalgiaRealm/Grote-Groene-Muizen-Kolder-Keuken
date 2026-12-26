
/* ==== FUN_0042a160 @ 0042a160 ==== 
 * signature: undefined4 __stdcall FUN_0042a160(uint * param_1, int param_2)
 * body: 0042a160-0042a1c6
 */

undefined4 FUN_0042a160(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = *(int *)(*param_1 + 0xc);
  if (param_2 <= iVar2) goto LAB_0042a1ba;
  if (iVar2 < 2) {
    iVar2 = 2;
  }
  iVar2 = (iVar2 >> 1) + param_2;
  if (iVar2 < 0) {
LAB_0042a195:
    iVar2 = param_2;
    if (param_2 < 0) {
      iVar2 = 0x7fffffff;
    }
    puVar3 = FUN_00412590(param_1,iVar2);
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
  }
  else {
    puVar3 = FUN_00412590(param_1,iVar2);
    if (puVar3 == (uint *)0x0) goto LAB_0042a195;
  }
  *(int *)(*param_1 + 0xc) = iVar2;
LAB_0042a1ba:
  uVar1 = *param_1;
  *(int *)(uVar1 + 8) = param_2;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


