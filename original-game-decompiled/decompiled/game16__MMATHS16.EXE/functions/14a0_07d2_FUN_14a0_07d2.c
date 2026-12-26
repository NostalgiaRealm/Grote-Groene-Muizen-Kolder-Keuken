
/* ==== FUN_14a0_07d2 @ 14a0:07d2 ==== 
 * signature: undefined __stdcall16far FUN_14a0_07d2(void)
 * body: 14a0:07d2-14a0:0872
 */

undefined2 * __stdcall16far FUN_14a0_07d2(undefined2 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
  local_e = *puVar1;
  iVar2 = (int)param_3;
  if (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    do {
      puVar1 = (undefined4 *)FUN_1010_0000(local_6,param_3._2_2_,iVar2);
      puVar1 = (undefined4 *)FUN_1130_08f4(local_a,param_2,*puVar1);
      local_e = *puVar1;
      if (*(int *)((int)puVar1 + 2) != 0) break;
      if (0 < param_3._2_2_) {
        param_3._2_2_ = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  *param_1 = (undefined2)local_e;
  param_1[1] = local_e._2_2_;
  return param_1;
}


