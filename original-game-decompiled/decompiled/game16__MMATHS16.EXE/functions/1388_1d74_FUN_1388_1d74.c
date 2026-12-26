
/* ==== FUN_1388_1d74 @ 1388:1d74 ==== 
 * signature: undefined __stdcall16far FUN_1388_1d74(void)
 * body: 1388:1d74-1388:1e09
 */

long __stdcall16far FUN_1388_1d74(long param_1,long param_2,int param_3,undefined2 param_4)

{
  long lVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined4 local_a;
  
  FUN_1078_0f88(param_3,param_4);
  param_1 = param_1 + 1;
  local_a._2_2_ = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = local_a._2_2_;
  local_a = param_1;
  if (param_1 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8)) {
    do {
      plVar3 = (long *)FUN_1078_0f16((int)local_a,uVar2,param_3,param_4);
      if (((param_2 == 0) && ((*(byte *)((long *)plVar3 + 3) & 4) == 0)) || (*plVar3 == param_2))
      goto LAB_1388_1df5;
      lVar1 = local_a + 1;
      local_a._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
      uVar2 = local_a._2_2_;
      local_a = lVar1;
    } while (lVar1 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8));
  }
  local_a = 0;
LAB_1388_1df5:
  FUN_1078_0fbe(param_3,param_4);
  return local_a;
}


