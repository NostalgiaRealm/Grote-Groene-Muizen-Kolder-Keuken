
/* ==== FUN_1158_0098 @ 1158:0098 ==== 
 * signature: undefined __stdcall16far FUN_1158_0098(void)
 * body: 1158:0098-1158:01cb
 */

uint __stdcall16far FUN_1158_0098(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  local_6 = *(long *)((int)*param_2 + 0xc);
  lVar1 = param_1 + 1;
  param_1._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
  if (local_6 < lVar1) {
    if (((int)((ulong)local_6 >> 0x10) < 1) && ((local_6 < 0 || ((uint)local_6 < 2)))) {
      local_6 = 2;
    }
    local_6 = (local_6 >> 1) + lVar1;
    if (local_6 < lVar1) {
      local_6 = lVar1;
    }
    iVar4 = *(int *)((int)*param_2 + 0x10) >> 0xf;
    iVar2 = FUN_1078_0c6e();
    if (iVar4 == 0 && iVar2 == 0) {
      iVar2 = *(int *)((int)*param_2 + 0x10) >> 0xf;
      uVar3 = FUN_1078_0c6e();
      local_6 = lVar1;
      if (iVar2 == 0 && uVar3 == 0) {
        return uVar3 & 0xff00;
      }
    }
    *(long *)((int)*param_2 + 0xc) = local_6;
  }
  if (*(long *)((int)*param_2 + 8) < lVar1) {
    uVar5 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar2 = (int)*param_2;
    *(undefined2 *)(iVar2 + 8) = (int)lVar1;
    *(undefined2 *)(iVar2 + 10) = param_1._2_2_;
  }
  return (uint)CONCAT31((int3)((ulong)lVar1 >> 8),1);
}


