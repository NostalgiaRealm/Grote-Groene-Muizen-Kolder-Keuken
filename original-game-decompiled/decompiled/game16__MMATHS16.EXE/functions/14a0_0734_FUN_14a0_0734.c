
/* ==== FUN_14a0_0734 @ 14a0:0734 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0734(void)
 * body: 14a0:0734-14a0:07d1
 */

undefined2 * __stdcall16far FUN_14a0_0734(undefined2 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
  local_e = *puVar1;
  iVar2 = (int)param_2;
  if (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    do {
      puVar1 = (undefined4 *)FUN_1010_0000(local_6,param_2._2_2_,iVar2);
      puVar1 = (undefined4 *)FUN_1180_0158(local_a,*puVar1);
      local_e = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      if (0 < param_2._2_2_) {
        param_2._2_2_ = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  *param_1 = (undefined2)local_e;
  param_1[1] = local_e._2_2_;
  return param_1;
}


