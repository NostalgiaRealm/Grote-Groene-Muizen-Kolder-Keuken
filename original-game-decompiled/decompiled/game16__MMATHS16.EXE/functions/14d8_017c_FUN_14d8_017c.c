
/* ==== FUN_14d8_017c @ 14d8:017c ==== 
 * signature: undefined __stdcall16far FUN_14d8_017c(void)
 * body: 14d8:017c-14d8:01fc
 */

undefined2 __stdcall16far FUN_14d8_017c(undefined4 *param_1,undefined2 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined1 local_a [8];
  
  iVar3 = *(int *)((int)*param_1 + 0x5e);
  lVar2 = param_3 + -1;
  param_3._2_2_ = (int)((ulong)lVar2 >> 0x10);
  if ((-1 < lVar2) && (1 < iVar3)) {
    uVar1 = iVar3 - 1;
    if (((int)uVar1 >> 0xf <= param_3._2_2_) &&
       (((int)uVar1 >> 0xf < param_3._2_2_ || (param_3._0_2_ = (uint)lVar2, uVar1 < (uint)param_3)))
       ) {
      param_3 = (long)(int)uVar1;
      lVar2 = param_3;
    }
    param_3 = lVar2;
    puVar4 = (undefined4 *)
             FUN_1378_1ade(local_a,param_1,param_2,
                           *(undefined2 *)((int)*param_1 + 0x60 + (uint)param_3 * 2));
    return (int)*puVar4;
  }
  return *(undefined2 *)*param_1;
}


