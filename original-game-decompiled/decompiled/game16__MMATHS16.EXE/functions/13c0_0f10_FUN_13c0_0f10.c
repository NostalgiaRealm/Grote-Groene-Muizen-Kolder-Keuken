
/* ==== FUN_13c0_0f10 @ 13c0:0f10 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0f10(void)
 * body: 13c0:0f10-13c0:0f2c;13c0:0f2e-13c0:0f86;13c0:0f88-13c0:0f8e
 */

undefined2 __stdcall16far FUN_13c0_0f10(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  int in_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  if (*(int *)((int)*param_1 + 0x10) < 0) {
    return 1;
  }
  if (0 < *(long *)((int)*param_1 + 0xe)) {
    uVar1 = TIMEGETTIME();
    local_6 = CONCAT22(in_DX,uVar1);
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    iVar3 = *(int *)(iVar2 + 0x42);
    if ((iVar3 <= in_DX) && ((iVar3 < in_DX || (*(uint *)(iVar2 + 0x40) < uVar1)))) {
      uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar3 = (int)*param_1;
      *(long *)(iVar3 + 0x40) = (long)(1000000 / (sqword)*(long *)(iVar3 + 0xe)) + local_6;
      return 1;
    }
  }
  return 0;
}


