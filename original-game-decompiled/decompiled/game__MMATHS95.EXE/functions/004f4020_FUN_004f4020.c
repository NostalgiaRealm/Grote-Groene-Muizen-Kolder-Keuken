
/* ==== FUN_004f4020 @ 004f4020 ==== 
 * signature: undefined __stdcall FUN_004f4020(uint * param_1)
 * body: 004f4020-004f404a
 */

void FUN_004f4020(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = *(int *)(uVar1 + 8);
  FUN_00412590(param_1,*(short *)(uVar1 + 0x12) * iVar2 + (int)*(short *)(uVar1 + 0x10));
  *(int *)(*param_1 + 0xc) = iVar2;
  return;
}


